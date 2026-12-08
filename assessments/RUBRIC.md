# Mastery Rubric (`L0–L5`) & 14-Day Closed-Book Rebuild Protocol

> **Core Principle:** Self-reported confidence is `ephemeral (short-lived)` and useless. Mastery levels advance ONLY via verifiable artifacts logged in [MASTERY_LEDGER.md](MASTERY_LEDGER.md).

---

## 1. Evidence-Only Mastery Levels (`L0–L5`)

| Level | Label | Required Objective Evidence (No Exceptions) |
| :--- | :--- | :--- |
| **L0** | **Awareness** | Topic read/scoped in `TICKET.md`; zero implementation yet. |
| **L1** | **Derivation** | Governing math, invariants, state diagram, memory layout, and Big-O complexity written in `TICKET.md` *before* coding. |
| **L2** | **Clean-Room Code** | Built from an empty file under `MODE 1` (zero AI code); passes all unit tests, `clippy -- -D warnings`, `mypy --strict`, and `ASan`/`UBSan`. |
| **L3** | **Adversarial QA + 14-Day Rebuild** | Survives `MODE 3` hostile inputs (`NaN`/`Inf`, overflow, singular matrices, fault injection, `Valgrind`), passes `DEFENSE.md` oral defense, **AND rebuilt from a blank file 14 days later without notes**. |
| **L4** | **Shipped Product** | Integrated into a Tier 1/2/3 project (`JASTRIX`, `VIGIL-X`, `AeroPulse`, `FEM Suite`, or OSS crate) with CI passing end-to-end. |
| **L5** | **Optimized / Published** | Profiled via `perf`/flamegraphs (`>= 5x` SoA/cache or `>= 20x` FFI gain where applicable), benchmarked vs. baseline, and publicly released/written up (`[PROVEN]`). |

---

## 2. The 14-Day Closed-Book Rebuild Gate

To `mitigate (reduce the severity of)` false fluency after a sprint week:
1. **Trigger:** Exactly **14 days** after completing a core kernel at `L2`, open a fresh blank file with **zero AI, zero old code, and zero notes** (compiler error messages and standard library docs only).
2. **Target Time:** Rebuild the core algorithm + minimal sanity tests within **35–50 minutes**.
3. **Pass Criteria:** Compiles cleanly, passes the original `tests/` adversarial suite on first or second fix, and reproduces analytical/oracle values.
4. **Failure Action:** If blocked >15 min or failing invariants, reset status to `L1` and re-drill the underlying mechanism before advancing.

---

## 3. Mandatory Core Kernels Subject to 14-Day Rebuild
- [ ] Day 03/04: Bitwise Two's-Complement Register Packer + CRC-16/CCITT-FALSE & Binary Framer
- [ ] Day 08: Fixed-Capacity `RingBuffer<T>` from scratch (`count` vs. sentinel)
- [ ] Day 11: Symplectic Euler vs. RK4 2-Body Orbital Propagator
- [ ] Day 16: Flat Arena KD-Tree Radius Search
- [ ] Day 19: $O(1)$-RAM Welford Online Variance & Anomaly Streamer
- [ ] Day 23: Cache-Padded (`align(64)`) Lock-Free SPSC Queue (`Acquire`/`Release`)
- [ ] Day 30/32: Q16.16 Fixed-Point Arithmetic + Anti-Windup PID (`-dy/dt`)
- [ ] Day 36/38: CSR `SpMV` + SPD-Verified Conjugate Gradient Solver
- [ ] Day 43/44: Partial-Pivoting Gaussian Elimination + Truss/Beam FEM Assembly
- [ ] Day 45/46: $SO(3)$ Quaternion Algebra + 3-DOF Error-State MEKF Step
