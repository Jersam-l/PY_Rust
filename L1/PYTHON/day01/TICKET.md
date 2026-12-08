# TICKET: `L1-D01-T01` — Python Engineering Upgrade, IEEE-754 Reality & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `Python 3.10+`  
> **Rule:** Design every data type, constant, and helper yourself inside the blank `src/isa_atmosphere.py`. Tick `- [ ]` boxes manually ONLY after `pytest`, `mypy --strict`, `ruff`, and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Aerospace solvers fail silently when untyped scripts mix unvalidated floats (`NaN`/`Inf`) with naive decimal assumptions—an oversight that can `exacerbate (make a problem worse)` downstream trajectory errors.
- **First-Principles Mechanism:**
  - *IEEE-754 `float64`:* Stores 1 sign bit, 11 exponent bits, and 53 total bits of significand precision ($\epsilon = 2^{-52} \approx 2.22 \times 10^{-16}$). Adding `1.0 + 1e-16` shifts the smaller operand beyond 53 bits, `inadvertently (accidentally without intent)` erasing it to `0.0` upon subtraction.
  - *Python Stack vs. Heap:* Variable names live in the call-stack frame, while Python objects reside on the heap as `PyObject`s. Using immutable, slot-backed types (`@dataclass(frozen=True, slots=True)`) helps `obviate (remove the need for)` per-instance `__dict__` hash tables and accidental field mutation.
- **Catastrophic Failure Mode:** In IEEE-754, `NaN < 0` and `NaN > 85000` both evaluate to `False`. Skipping `math.isfinite()` lets `NaN` slip past `stringent (strict and precise)` bounds checks silently.

---

## 2. Readable Engineering Spec & Minimal Entry Contract

Build `src/isa_atmosphere.py` from a completely blank file satisfying two requirements:

1. **`probe_machine_epsilon() -> tuple[float, float]`**  
   Return `((1.0 + 1e-16) - 1.0, (1.0 + 1e-15) - 1.0)` to expose the 64-bit IEEE-754 rounding cliff.

2. **`isa_atmosphere(altitude_m: float)`**  
   - **Validation:** Reject `NaN`, `+Inf`, `-Inf`, negative altitudes (`< 0.0`), and altitudes above `85,000.0 m` by raising `ValueError` (or your own custom subclass of `ValueError`). Support `0.0 <= h <= 32,000.0 m` (and optionally extend higher or reject `> 32,000 m` cleanly).
   - **Return Value:** An immutable object with attributes `.temperature_k`, `.pressure_pa`, `.density_kg_m3`, and `.speed_of_sound_mps`.
   - **Physical Constants & Governing Equations (ISA 1976, SI Units):**
     - $g_0 = 9.80665\ \text{m/s}^2$, $R = 287.05287\ \text{J/(kg}\cdot\text{K)}$, $\gamma = 1.4$, $T_0 = 288.15\ \text{K}$, $P_0 = 101325.0\ \text{Pa}$.
     - **Layer 0 (`0 <= h <= 11,000 m`, lapse $L_0 = -0.0065\ \text{K/m}$):**  
       $T = T_0 + L_0 h$, $\quad P = P_0 (T / T_0)^{-g_0 / (L_0 R)}$
     - **Layer 1 (`11,000 < h <= 20,000 m`, isothermal $L_1 = 0$):**  
       $T = T_1$ (at 11 km), $\quad P = P_1 \exp\!\left(-\frac{g_0 (h - 11000)}{R T_1}\right)$
     - **Layer 2 (`20,000 < h <= 32,000 m`, lapse $L_2 = +0.001\ \text{K/m}$):**  
       $T = T_1 + L_2 (h - 20000)$, $\quad P = P_2 (T / T_1)^{-g_0 / (L_2 R)}$
     - **Ideal Gas & Speed of Sound:** $\rho = \frac{P}{R T}$, $\quad a = \sqrt{\gamma R T}$.
   - **Optimum Design Target:** Precompute layer base pressures ($P_1, P_2$) once at module load and iterate over a data-driven layer table so formulas are never duplicated across `if/elif` branches.

### Your Pre-Code Prediction & Architecture Sketch (Fill Before Coding)
- Prediction for `(1.0 + 1e-16) - 1.0` vs. `(1.0 + 1e-15) - 1.0`: `<write here>`
- Most `salient (most prominent or important)` edge cases to guard: `<write here>`
- Module Architecture Sketch (classes, exception, constants vs. helpers, layer flow): `<write here>`

---

## 3. Acceptance Criteria & Manual Checklist
- [ ] **Prediction Logged:** Filled Section 2 predictions before writing code.
- [ ] **Clean-Room Build:** Designed and implemented `src/isa_atmosphere.py` from a blank file (zero AI code).
- [ ] **Verification Suite Passes:** `pytest -v` passes all analytical and adversarial tests in `tests/test_day01.py` (plus any extra tests you add).
- [ ] **Static & Lint Clean:** `mypy --strict day01/` and `ruff check day01/` pass with zero errors.
- [ ] **Optimum Refactor & Oral Defense:** Passed `QA Mode` optimum-method audit and [DEFENSE.md](DEFENSE.md); logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).
