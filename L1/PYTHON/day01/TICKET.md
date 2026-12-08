# TICKET: `L1-D01-T01` — Python Engineering Upgrade, Architecture, IEEE-754 & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `Python 3.10+`  
> **Rule:** Design every data type, constant, helper, and refactor yourself inside the blank `src/isa_atmosphere.py`. Tick `- [ ]` boxes manually ONLY after `pytest`, `mypy --strict`, `ruff`, refactoring review, and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Aerospace solvers fail silently when untyped scripts mix unvalidated floats (`NaN`/`Inf`) with naive decimal assumptions—an oversight that can `exacerbate [= make a problem worse]` trajectory drift across multi-stage simulations.
- **First-Principles Mechanism:**
  - *IEEE-754 `float64`:* Uses 1 sign bit, 11 exponent bits, and 53 total bits of **significand** precision ($\epsilon = 2^{-52} \approx 2.22 \times 10^{-16}$). Adding `1.0 + 1e-16` shifts the smaller number beyond 53 binary places, `inadvertently [= accidentally without intent]` truncating it to zero upon subtraction.
  - *Python Stack vs. Heap & Immutability:* Variable names reside on the call stack while objects live on the heap as `PyObject`s. Choosing `@dataclass(frozen=True, slots=True)` helps `obviate [= remove the need for]` per-instance `__dict__` hash tables and accidental mutation.
- **Catastrophic Failure Mode:** In IEEE-754, `NaN < 0` and `NaN > 85000` both evaluate to `False`. Omitting `math.isfinite()` lets `NaN` evade `stringent [= strict and precise]` bounds checks silently.

---

## 2. Readable Engineering Spec, Architecture & Refactoring Plan

### Minimal Public Entry Contract (You Design All Internals)
1. `probe_machine_epsilon() -> tuple[float, float]` — returns `((1.0 + 1e-16) - 1.0, (1.0 + 1e-15) - 1.0)`.
2. `isa_atmosphere(altitude_m: float)` — validates altitude (`0.0 <= h <= 32,000.0 m`; raises `ValueError` or custom `ValueError` subclass for `NaN`, `+/-Inf`, `< 0`, or `> 85,000 m`) and returns an immutable object with `.temperature_k`, `.pressure_pa`, `.density_kg_m3`, `.speed_of_sound_mps`.
   - **Constants & Equations:** $g_0 = 9.80665\ \text{m/s}^2$, $R = 287.05287\ \text{J/(kg}\cdot\text{K)}$, $\gamma = 1.4$, $T_0 = 288.15\ \text{K}$, $P_0 = 101325.0\ \text{Pa}$.
   - **Layer 0 (`0–11 km`, $L_0 = -0.0065\ \text{K/m}$):** $T = T_0 + L_0 h$, $P = P_0 (T/T_0)^{-g_0/(L_0 R)}$.
   - **Layer 1 (`11–20 km`, isothermal):** $T = T_1$, $P = P_1 \exp(-g_0 (h - 11000)/(R T_1))$.
   - **Layer 2 (`20–32 km`, $L_2 = +0.001\ \text{K/m}$):** $T = T_1 + L_2 (h - 20000)$, $P = P_2 (T/T_1)^{-g_0/(L_2 R)}$.
   - **Gas & Sound:** $\rho = P / (R T)$, $a = \sqrt{\gamma R T}$.

### Architecture & Refactoring Plan (Fill Before Coding)
Even inside one module today (and across multiple files from Day 02 onward), structure your code cleanly via **Separation of Concerns**:
1. *Constants & Domain Models* (physical constants, immutable state dataclass, custom error) at the top.
2. *Pure Precomputation & Layer Table* (compute $P_1, P_2$ once at load; store layer bounds & lapse rates in a table rather than repeating formulas).
3. *Pure Physics Functions* (`validate_altitude` -> `select_layer` -> `compute_state`) with zero `print()` or I/O side effects.
- **Your Prediction & File/Refactor Plan:**
  - `(1.0 + 1e-16) - 1.0` vs. `(1.0 + 1e-15) - 1.0`: `<write prediction>`
  - How will you eliminate duplicated power-law math between Layer 0 and Layer 2? `<write plan>`

---

## 3. Technical Terms Unlocked (Interview & Aerospace Decoder)
- **Palindrome:** A string, number, or sequence that reads identically forward and backward (e.g., `"malayalam"`, `"racecar"`, `12321`). Interviewers use it to test two-pointer indexing in $O(n)$ time and $O(1)$ space.
- **Significand (Mantissa):** The precision digits of a floating-point number (53 bits in IEEE-754 `float64`), distinct from its exponent.
- **Machine Epsilon ($\epsilon$):** The smallest positive number such that `1.0 + eps != 1.0` in floating-point arithmetic ($\approx 2.22 \times 10^{-16}$ for `float64`).
- **Immutability:** An object whose state cannot be modified after creation (`frozen=True`), preventing accidental side-effect bugs across functions.
- **Separation of Concerns:** Splitting software into distinct sections (constants, models, pure physics math, I/O/CLI, tests) so each has one clear responsibility.
- **Invariant:** A mathematical or system condition guaranteed to remain true at every valid step (e.g., pressure $P > 0$ and continuous across layer boundaries).
- **Isothermal vs. Lapse Rate:** An *isothermal* atmospheric layer has constant temperature ($\frac{dT}{dh} = 0$), whereas a *lapse rate* $L = \frac{dT}{dh}$ measures linear temperature change with altitude.
- **Refactoring:** Restructuring internal code (e.g., collapsing `if/elif` branches into a data-driven table) to improve clarity and maintainability without altering external behavior.

---

## 4. Acceptance Criteria & Manual Checklist
- [ ] **Prediction & Architecture Logged:** Filled Section 2 before writing code.
- [ ] **Clean-Room Build:** Designed and coded `src/isa_atmosphere.py` from a 0-byte blank file.
- [ ] **Verification & Adversarial QA Pass:** `pytest -v`, `mypy --strict`, and `ruff check` all pass cleanly.
- [ ] **Refactoring & Optimum Audit (`Mode 3`):** Zero duplicated formulas; precomputed layer table; clean pure functions.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 5. IELTS Band 8.5+ Precision Targets
- `obviate [= remove the need for]` — *Precomputing base pressures obviates redundant power evaluations.*
- `exacerbate [= make a problem worse]` — *Skipping finiteness checks can exacerbate silent `NaN` propagation.*
- `inadvertently [= accidentally without intent]` — *Mutable objects can inadvertently corrupt shared simulation state.*
- `stringent [= strict and precise]` — *Safety-critical solvers enforce stringent input validation.*
- `salient [= most prominent or important]` — *The most salient boundary risk occurs at `NaN` and layer transitions.*
- **Casual -> Band 8.5+ Rewrite:** `"My code uses a table so I don't copy-paste the same formula twice"` -> `"A data-driven layer table obviates [= removes the need for] duplicated pressure calculations and minimizes maintenance discrepancies."`
