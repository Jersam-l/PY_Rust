# Projects — 3-Tier Proof Ladder & Lifecycle Gates

> **Purpose:** Convert clean-room L1 coding fluency into `corroborate (confirm with independent evidence)`-ready public engineering artifacts across **Spike A (Simulation/HPC)** and **Spike B (Embedded/HIL)**.  
> **Non-ITAR Boundary:** All projects are restricted to civil aerospace, open scientific computing, robotics, and industrial hardware—avoiding export-controlled military tech.

---

## 1. Mandatory 7-Stage Status Gate Pipeline

Every project in Tiers 1–3 MUST progress sequentially through these manual `- [ ]` gates (never skip a gate):

1. `SPEC_DRAFT` — Problem statement, governing equations, non-functional latency/RAM budgets, interface contracts, and failure modes written before coding.
2. `DESIGN_REVIEW` — Architecture, AoS/SoA data layout, and verification oracle reviewed under `MODE 1` / `MODE 2` ([../AGENTS.md](../AGENTS.md)).
3. `IN_BUILD` — Clean-room implementation with CI checks (`pytest`, `mypy`, `cargo clippy -- -D warnings`, `g++ -Wall -Wextra -Werror -fsanitize=address,undefined`).
4. `ADVERSARIAL_QA` — Hostile edge-case tests (`NaN`/`Inf`, singular inputs, truncated streams, Valgrind/ASan leak checks, fault injection).
5. `BENCHMARKED` — Reproducible throughput, convergence (ASME V&V 20-2009 GCI), and `perf` flamegraph data compared against an analytical or non-AI baseline (`[PROVEN]` numbers only).
6. `PUBLISHED_EVIDENCE` — Public GitHub release / `crates.io` / `PyPI`, reproducible Docker/CI run, technical write-up, and 3-minute engineering demo video.
7. `DEFENDED` — Closed-book oral defense (`DEFENSE.md`) + IELTS Band 8.5+ architectural explanation passed.

---

## 2. Portfolio Hierarchy

| Tier | Folder | Strategic Role | Timeline Window |
| :--- | :--- | :--- | :--- |
| **Tier 1 (Mandatory)** | [tier1_mandatory/SPECS.md](tier1_mandatory/SPECS.md) | 5 industry-baseline foundations proving systems, numerical, telemetry, embedded, and physical competence | Days 50–70 & Horizon 3 |
| **Tier 2 (Flagships)** | [tier2_flagships/SPECS.md](tier2_flagships/SPECS.md) | **JASTRIX**, **VIGIL-X**, **FEM Suite** MVPs (Days 50–85) + 2 asymmetric O-1A / recruiter-magnet public builds | Days 50–98 |
| **Tier 3 (Original)** | [tier3_original_inventions/CHARTER_TEMPLATE.md](tier3_original_inventions/CHARTER_TEMPLATE.md) | **"Only By Me"** problem-discovery & independent invention charter (zero pre-assigned ideas) | Days 75+ & Horizon 3 |

To `mitigate (reduce the severity of)` resume bloat and `ephemeral (short-lived)` toy prototypes, no project enters `https://jersamlithin.vercel.app/` until it reaches at least `BENCHMARKED`.
