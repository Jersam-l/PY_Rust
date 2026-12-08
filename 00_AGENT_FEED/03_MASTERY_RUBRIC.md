# 03 — Mastery Rubric & 14-Day Rebuild Gate

> **Evidence-Only Rule:** Self-reported confidence is `ephemeral (short-lived)`. Mastery advances ONLY via real test logs, sanitizer outputs, `perf` flamegraphs, `DEFENSE.md` notes, and release links recorded in [../01_PROGRESS/03_MASTERY_LEDGER.md](../01_PROGRESS/03_MASTERY_LEDGER.md).

## L0–L5 Mastery Scale

| Level | Label | Objective Verification Required |
| :--- | :--- | :--- |
| **L0** | **Awareness** | Scoped in `TICKET.md`; zero code written yet. |
| **L1** | **Derivation** | Governing math, invariants, layout, and Big-O bounds written in `TICKET.md` pre-code. |
| **L2** | **Clean-Room Code** | Built from blank file under `MODE 1`; passes unit tests, `clippy -- -D warnings`, `mypy --strict`, `ASan`/`UBSan`. |
| **L3** | **Adversarial QA + Rebuild** | Passes `MODE 3` hostile inputs + `Valgrind` + `DEFENSE.md` **AND rebuilt closed-book 14 days later**. |
| **L4** | **Shipped Product** | Integrated into a Tier 1/2/3 deliverable (`JASTRIX`, `VIGIL-X`, `AeroPulse`, `FEM Suite`, OSS crate) with CI passing. |
| **L5** | **Optimized / Published** | Profiled (`perf`/flamegraph, SoA/FFI targets met), baseline-benchmarked, and publicly released (`[PROVEN]`). |

## 14-Day Closed-Book Rebuild Gate
- **Trigger:** 14 days after hitting `L2`, open a blank file with **zero AI, zero notes, zero prior code** (compiler & stdlib docs only).
- **Budget & Pass:** Rebuild core kernel + sanity checks in **35–50 min**; pass original adversarial suite.
- **Reset Rule:** Blocked >15 min or failing invariants resets kernel to `L1` for targeted re-drill.

## Mandatory Rebuild Kernels
- `D03/04` Bitwise Packer + CRC-16 Framer | `D08` Fixed `RingBuffer<T>` | `D11` Symplectic/RK4 Propagator
- `D16` Arena KD-Tree Search | `D19` Welford $O(1)$ Streamer | `D23` Cache-Padded (`align(64)`) SPSC Queue
- `D30/32` Q16.16 + Anti-Windup PID | `D36/38` CSR `SpMV` + SPD CG | `D43/44` Gauss + Truss/Beam FEM | `D45/46` $SO(3)$ MEKF
