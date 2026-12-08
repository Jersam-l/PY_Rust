# ROADMAP.md — Dual-Horizon Engineering & Global Career Execution

> **Anchor:** **8 Dec 2026 -> 31 Mar 2027 (113 days)**, followed by **Apr 2027 – May 2028+ (Pre- & Post-Graduation)**.  
> **Strategy:** Compress deep systems & numerical mastery into **49 days** so the remaining **64 days** produce shippable public proof, global applications, and Band 8.5+ IELTS readiness—avoiding `ephemeral (short-lived)` tutorial binges.

---

## Horizon 1: 49-Day Core Programming & Systems Sprint (Days 1–49 | Dec 2026 – Late Jan 2027)

**Mandatory Core Stack:** `Python 3.10+` + `Rust` + `C & Modern C++17/20` + Daily Linux/GDB/ASan/UBSan/Valgrind/`perf`/Git CI.  
**Spike Weighting:** 70% **Spike A** (numerical kernels, cache/SoA optimization, sparse linear algebra, CFD/FEM, Python↔Rust/C++ FFI) + 30% **Spike B** (bit framing, typestate FSMs, lock-free queues, fixed-point Q16.16, closed-loop PID).

### Dual Weekly Schedules (Choose Based on College Exam Load)

| Block | **20 hrs/week Track** *(Heavy BTech Weeks)* | **35 hrs/week Track** *(Break / Light Weeks)* | Daily Non-Negotiables |
| :--- | :--- | :--- | :--- |
| **Mon–Tue (2d)** | 2.5 hrs/day: 1 Track A DSA + 1 Track B mechanics (`Python` ↔ `Rust`) | 5.0 hrs/day: 2 Track A DSA + Track B (`Python` ↔ `Rust` ↔ `C/C++`) + sanitizers | 20 min/day IELTS vocab & spoken summary |
| **Wed–Thu (2d)** | 3.0 hrs/day: Track C R&D physics/systems kernel + analytical tests | 5.5 hrs/day: Track C dual-language kernel + `perf`/cache profiling | `spec.md` BEFORE code (`MODE 1`) |
| **Fri (1d)** | 3.0 hrs: C/Modern C++ ABI/RAII/pointer bridge + `gdb`/Valgrind | 5.0 hrs: C/C++ bridge + FFI (`ctypes`/`cdylib`/PyBind) + CI check | Zero `.unwrap()`, `-Wall -Wextra -Werror` |
| **Sat (1d)** | 4.0 hrs: Adversarial QA (`MODE 3`) + Track D Sabotage Audit (`MODE 4`) | 6.0 hrs: Full integration + benchmark comparison + Sabotage Audit | Prove bugs with failing tests first |
| **Sun (1d)** | 2.0 hrs: **14-Day Closed-Book Rebuilds** + Oral Defense + Ledger update | 3.0 hrs: **14-Day Closed-Book Rebuilds** + Whiteboard derivations + Rest | Manual `- [ ]` review only |

### Weekly Progression (Detail in [L1/plan/plan.md](L1/plan/plan.md))
- [ ] **Week 1 (Days 1–7):** Precision, IEEE-754 conditioning, units, bitwise registers, zero-copy framing, CRC-16, C/C++ raw pointers & RAII.
- [ ] **Week 2 (Days 8–14):** Typestate FSMs, ring buffers, truncation vs. roundoff error, root-finding, ODEs (Symplectic Euler vs. RK4), Valgrind/ASan.
- [ ] **Week 3 (Days 15–21):** Arena trees/KD-trees, spatial hashing, HAL & TMR voting, $O(1)$-RAM streaming (Welford), multi-source BFS & A* pathfinding.
- [ ] **Week 4 (Days 22–28):** CPU cache coherency (false sharing), lock-free SPSC queues, GIL vs. `Send`/`Sync` vs. `std::thread`, async I/O & UDP telemetry.
- [ ] **Week 5 (Days 29–35):** Q16.16 fixed-point DSP, OS jitter measurement (`perf`/monotonic clocks), biquad filtering, anti-windup PID & HIL fault injection.
- [ ] **Week 6 (Days 36–42):** Sparse CSR `SpMV`, tiled matmul, SPD verification + TDMA/CG, 1D thermal Crank-Nicolson (oscillation traps) + ASME V&V GCI, AoS-to-SoA.
- [ ] **Week 7 (Days 43–49):** Separate 2D Truss vs. Euler-Bernoulli Beam FEM, ASME Y14.5 tolerance stack-up, $SO(3)$ quaternions, MEKF, Laval/Bartz, `cdylib`/C-ABI FFI, **AeroPulse** mini-capstone.

---

## Horizon 2: Shipping, Public Evidence & Global Applications (Days 50–113 | Late Jan – 31 Mar 2027)

*Goal: Convert clean-room fluency into `ubiquitous (found everywhere)`, independently verifiable public proof across all 3 hiring paths.*

- [ ] **Days 50–70 — Tier 1 Consolidation & Tier 2 MVP Ship #1 (Primary Spike A):**
  - Ship **JASTRIX MVP v0.1** (verified 1D/2D compressible/thermal solver in Rust/C++ with Python bindings, ASME V&V 20-2009 GCI report, and `perf` flamegraph) OR **Open-Source Telemetry/Physics Crate** published to `crates.io` / `PyPI`.
  - Complete 2 Tier 1 baseline builds (Compile-Time Units Comparison + Verified Numerical Solver).
- [ ] **Days 71–85 — Tier 2 MVP Ship #2 (Cross-Over Spike A+B) & Tier 3 Charter:**
  - Ship **VIGIL-X / AeroPulse HIL MVP v0.1** (deterministic C++/Rust estimator + binary framing + SQLite replay + fault-injection report) OR **WASM Live Aerodynamics/Propulsion Simulator** with conservation-error telemetry.
  - Author first **Tier 3 Invention Charter** ([projects/tier3_original_inventions/CHARTER_TEMPLATE.md](projects/tier3_original_inventions/CHARTER_TEMPLATE.md)).
- [ ] **Days 86–98 — Portfolio Sync, Technical Paper & 3-Min Demo Videos:**
  - Audit and upgrade `https://jersamlithin.vercel.app/` with measured `[PROVEN]` benchmark tables, links to reproducible repos, and 3-minute engineering walkthrough videos.
  - Draft 1 arXiv-style verification whitepaper (GCI + analytical validation + roofline scaling).
- [ ] **Days 99–113 — Global Application Blitz, DSA & IELTS Mocks:**
  - Execute targeted applications across Paths 1, 2, and 3 using [career/GLOBAL_HIRING_MATRIX.md](career/GLOBAL_HIRING_MATRIX.md) & [career/APPLICATION_TRACKER.md](career/APPLICATION_TRACKER.md).
  - Run 10 timed mixed-language (`Python`/`C++`/`Rust`) interview mocks + 4 full IELTS practice mocks (targeting Band 8.5+ Writing/Speaking).

---

## Horizon 3: Pre- & Post-Graduation Mastery (Apr 2027 – May 2028+)

*Just-in-Time Domain Modules layered ONLY onto active projects to avoid `superfluous (unnecessary beyond what is needed)` theory:*

- [ ] **Apr – Jul 2027 (Internship / Summer Build Window):**
  - Execute Summer 2027 international/remote internship (or open-source fellowship) + **CUDA C++** kernel acceleration (coalesced global memory, shared-memory tiling, roofline comparison vs. CPU SIMD) for JASTRIX.
  - Complete **Tier 1 Physical + Software Mini-Product** (Fusion 360 / GD&T / Tolerance Stack-Up / DFM -> low-cost university lab/3D-printed/CNC test rig -> STM32/ESP32 load-cell firmware -> FEM vs. physical test `<5%` error report).
- [ ] **Aug – Dec 2027 (Final-Year Aerospace Integration & Safety Discipline):**
  - **ROS 2** + Gazebo/Isaac Sim integration for VIGIL-X navigation & quaternion MEKF HIL testing.
  - **Safety-Critical & Systems Rigor (Study + Practice, Non-Certified):** Apply DO-178C traceability matrices, MISRA C++:2023 static rules, FMEA fault trees, and Interface Control Documents (ICDs) to flagship repos (`[PROVEN]` engineering discipline; never claim regulatory certification authority).
  - Submit competition/conference artifacts (AIAA / open-source robotics / SciPy / RustConf / EuroSciPy) to `corroborate (confirm with independent evidence)` Path 1 O-1A / NIV criteria.
- [ ] **Jan – May 2028+ (Graduation -> Permanent Relocation or Technical Founding):**
  - Convert Path 2 internship into **PPO (Full-Time Return Offer)** OR execute Path 1 direct global sponsorship / Path 3 remote-to-relocation transfer, OR spin out a validated **Tier 3 Original Invention** into a deep-tech venture.
