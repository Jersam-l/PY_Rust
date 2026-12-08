# TICKET: `<L1-WX-DXX>` — `<Short Engineering Title>`

> **Mode:** `MODE 1 (Independent Build)` | **Languages:** `<Python / Rust / C / C++>`  
> **Rule:** Complete Sections 1–2 BEFORE opening an editor. Tick checkboxes manually ONLY after passing tests and [DEFENSE.md](DEFENSE.md).

---

## 1. First-Principles Curiosity Brief (Mandatory)
- **Genesis:** What physical, mathematical, or hardware bottleneck forced engineers to invent this construct?
- **First-Principles Mechanism:** What happens in CPU registers, cache lines, stack/heap memory, compiler IR, or governing differential equations?
- **Catastrophic Failure Mode:** How does a naive implementation fail silently or violently (e.g., `NaN` drift, false sharing, UB, signed overflow, CFL blow-up)?

---

## 2. Mathematical & Architectural Spec (Pre-Code Gate)
- **Governing Equations / Invariants:** `<Write exact formulas, conservation laws, or state-transition rules>`
- **Physical Units & Input Domain:** `<SI units, valid bounds, invalid-input error taxonomy>`
- **Data Layout & Complexity Budget:**
  - Time Complexity: `O(...)`
  - Space / Allocation Budget: `O(...)` (`zero heap allocations in hot loop? Yes/No`)
  - Memory Layout (`AoS` vs. `SoA` / cache-line alignment): `<describe>`
- **Public Interface Signature (Blank Stub Only — No Implementation):**
  ```text
  <Paste trait/function/header signature only>
  ```

---

## 3. Acceptance Criteria & Manual Checklist
- [ ] **Spec & Prediction Logged:** Predicted expected output, runtime scaling, and edge-case failure modes before coding.
- [ ] **Clean-Room Build:** Implemented from empty `src/` files without AI code generation or copy-paste.
- [ ] **Unit & Analytical Tests Pass:** Verified against closed-form analytical solution or brute-force oracle.
- [ ] **Adversarial QA (`MODE 3`) Pass:** Tested `NaN`, `Inf`, empty/zero inputs, max bounds, and fault injection.
- [ ] **Static & Sanitizer Clean:**
  - Python: `pytest` + `mypy --strict` + `ruff check`
  - Rust: `cargo fmt --check` + `cargo clippy --all-targets -- -D warnings` + zero `.unwrap()` in libs
  - C/C++: `-Wall -Wextra -Werror -fsanitize=address,undefined` + `valgrind` clean
- [ ] **Profiled (`[PROVEN]`):** Recorded runtime / RSS / `perf` flamegraph metrics (in `--release` / `-O3`, never debug builds).
- [ ] **Oral Defense & 14-Day Rebuild Scheduled:** Passed [DEFENSE.md](DEFENSE.md) and logged rebuild date in [../../assessments/MASTERY_LEDGER.md](../../assessments/MASTERY_LEDGER.md).

---

## 4. IELTS Band 8.5+ Precision Vocabulary Targets (Use in Defense)
Pick 3–5 relevant terms and practice weaving them naturally:
- `parsimonious (efficient with minimal resources)`
- `corroborate (confirm with independent evidence)`
- `mitigate (reduce the severity of)`
- `discrepancy (unexpected difference)`
- `ephemeral (short-lived)`
