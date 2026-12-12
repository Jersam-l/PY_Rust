# TICKET: `L1-D01-M01` — MATLAB R2025b Port: `.m` Functions, `struct`, 1-Based Indexing & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `MATLAB R2025b`  
> **Rule:** In MATLAB, **each public function lives in its own `.m` file matching the function name** (1-based arrays, `double` by default, `;` suppresses output). Implement `src/probe_machine_epsilon.m` and `src/isa_atmosphere.m` from 0-byte blank files. Tick `- [ ]` boxes manually ONLY after `matlab -batch` tests and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Aerospace GNC and propulsion engineers use MATLAB to prototype matrix equations and verify C/Rust solvers rapidly without manual memory management.
- **First-Principles Mechanism:**
  - *Everything Is a `double` Matrix:* By default, scalars in MATLAB are $1 \times 1$ IEEE-754 `float64` matrices (literally matching MATLAB's built-in `eps == 2^-52`).
  - *1-Based Indexing & File-per-Function:* Arrays start at index `1` (`layers(1, :)`, never `layers[0]`), and `isa_atmosphere.m` must begin with `function state = isa_atmosphere(altitude_m)`.
- **Catastrophic Failure Mode:** Omitting `;` inside loops floods the console (slowing execution $100\times$), and confusing matrix power (`^`) with element-wise power (`.^`) or forgetting `~isfinite()` produces silent `NaN` propagation or dimension errors.

---

## 2. MATLAB Basics Toolkit (Unrelated Toy Example — Zero Solution Code)

```matlab
% File: make_box.m (filename MUST match primary function name!)
function [box, status] = make_box(w)
    if ~isscalar(w) || ~isnumeric(w) || ~isfinite(w) || w < 0.0
        error('Demo:InvalidWidth', 'Width must be a finite non-negative scalar.');
    end
    bounds = [0.0, 10.0; 10.0, 20.0]; % 2x2 matrix (1-based rows!)
    for idx = 1:size(bounds, 1)
        if w >= bounds(idx, 1) && w <= bounds(idx, 2)
            box = struct('width_m', w, 'area_m2', sqrt(w * w));
            status = 0;
            return;
        end
    end
    error('Demo:OutOfBounds', 'Width exceeds 20 m.');
end
```
*Key MATLAB differences from Python:* `%` comments, `~` for logical NOT (not `!` or `not`), `end` closes every `if`/`for`/`function`, and `;` at the end of a statement suppresses printing.

---

## 3. Readable Engineering Spec & Minimal Public Contract

Implement two `.m` files inside `src/` (both start 0 bytes blank):
1. **`src/probe_machine_epsilon.m`:** `function [below_eps, above_eps] = probe_machine_epsilon()` returning `(1.0 + 1e-16) - 1.0` and `(1.0 + 1e-15) - 1.0`.
2. **`src/isa_atmosphere.m`:** `function state = isa_atmosphere(altitude_m)`
   - Reject non-scalar, non-numeric, `NaN`, `+/-Inf`, `< 0.0`, or `> 32000.0` via `error('ISA:InvalidAltitude', ...)`.
   - Compute ISA 0–32 km using a 3-row matrix `layers` (`[h_base, h_top, t_base, p_base, lapse]`) with precomputed `P1` and `P2`.
   - Return a `struct` with fields: `temperature_k`, `pressure_pa`, `density_kg_m3`, `speed_of_sound_mps`.

### Architecture & Prediction (Fill Before Coding)
- *File-Per-Function Split:* `probe_machine_epsilon.m` and `isa_atmosphere.m` sit cleanly inside `src/`; local helper math (`compute_layer`) can sit as a local sub-function below `isa_atmosphere` inside `isa_atmosphere.m`.
- *Your Prediction:* What does MATLAB's built-in `eps` equal compared to `probe_machine_epsilon()`'s `above_eps`? `<write prediction>`

---

## 4. Technical Terms Unlocked (MATLAB)
- **1-Based Indexing:** MATLAB arrays start at `1` (`arr(1)` is the first element, unlike `arr[0]` in Python/C/C++/Rust).
- **Local Sub-Function:** A helper `function` placed below the primary `function` inside the same `.m` file, visible only to that file.
- **Echo Suppression (`;`):** Trailing semicolon preventing MATLAB from printing every intermediate variable to `stdout`.
- **Element-Wise vs. Matrix Operator (`.^` vs `^`):** `.^`, `.*`, `./` operate per-element on vectors; `^`, `*`, `/` perform linear-algebra matrix operations.

---

## 5. Acceptance Criteria & Manual Checklist
- [ ] **Prediction Logged:** Filled Section 3 prediction before coding.
- [ ] **Clean-Room Build:** Implemented `src/probe_machine_epsilon.m` and `src/isa_atmosphere.m` from 0-byte blank files.
- [ ] **Tests Pass:** `matlab -batch "run('L1/MATLAB/day01/tests/test_day01.m')"` passes all checkpoints and error cases.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 6. IELTS Band 8.5+ Precision Targets (MATLAB Context)
- `convention [= accepted standard practice]` — *MATLAB enforces the convention that each public file name matches its primary function.*
- `suppress [= hold back or prevent output]` — *Trailing semicolons suppress redundant console output during numerical loops.*
- `scalar [= a single numerical value rather than a matrix]` — *Validating `isscalar(h)` prevents matrix inputs from distorting scalar equations.*
- `disparity [= great difference]` — *A key disparity between MATLAB and C/Rust is 1-based versus 0-based array indexing.*
- `validate [= check for accuracy]` — *Checking `~isfinite(h)` validates inputs before entering the atmospheric layer matrix.*
- **Casual -> Band 8.5+ Rewrite:** *"In MATLAB arrays start at 1 and you put `;` so it doesn't print everything"* -> *"Unlike C and Rust, MATLAB adopts 1-based indexing and uses trailing semicolons to suppress unnecessary console output."*
