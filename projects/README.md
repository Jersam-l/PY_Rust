# Projects — 3-Tier Proof Ladder, Flagship Specs & Invention Charter

> **Purpose:** Convert clean-room L1 coding fluency into `corroborate (confirm with independent evidence)`-ready public engineering artifacts across **Spike A (Simulation/HPC)** and **Spike B (Embedded/HIL)**.  
> **Non-ITAR Boundary:** All projects are restricted to civil aerospace, open scientific computing, robotics, and industrial hardware—avoiding export-controlled military tech.  
> **Anti-Bloat Rule:** No project enters `https://jersamlithin.vercel.app/` until it reaches at least `BENCHMARKED`—to `mitigate (reduce the severity of)` resume bloat and `ephemeral (short-lived)` toy prototypes.

---

## Status Gates

Every project in Tiers 1–3 MUST progress sequentially through these manual `- [ ]` gates (never skip a gate):

1. `SPEC_DRAFT` — Problem statement, governing equations, non-functional latency/RAM budgets, interface contracts, and failure modes written before coding.
2. `DESIGN_REVIEW` — Architecture, AoS/SoA data layout, and verification oracle reviewed under `MODE 1` / `MODE 2` ([../00_AGENT_FEED/02_FIRM_RULES.md](../00_AGENT_FEED/02_FIRM_RULES.md)).
3. `IN_BUILD` — Clean-room implementation with CI checks (`pytest`, `mypy`, `cargo clippy -- -D warnings`, `g++ -Wall -Wextra -Werror -fsanitize=address,undefined`).
4. `ADVERSARIAL_QA` — Hostile edge-case tests (`NaN`/`Inf`, singular inputs, truncated streams, Valgrind/ASan leak checks, fault injection).
5. `BENCHMARKED` — Reproducible throughput, convergence (ASME V&V 20-2009 GCI), and `perf` flamegraph data compared against an analytical or non-AI baseline (`[PROVEN]` numbers only).
6. `PUBLISHED_EVIDENCE` — Public GitHub release / `crates.io` / `PyPI`, reproducible Docker/CI run, technical write-up, and 3-minute engineering demo video.
7. `DEFENDED` — Closed-book oral defense (`DEFENSE.md`) + IELTS Band 8.5+ architectural explanation passed.

---

## Tier 1: Mandatory Baseline

> **Rule:** These 5 builds are `parsimonious (efficient with minimal resources)` industry baselines—not optional exercises. Track each gate manually (`- [ ]`).

### Project 1.1 — Compile-Time Dimensional & Units Physics Library (`Spike A`)
- **First-Principles Genesis:** Unit confusion destroyed the Mars Climate Orbiter; runtime string-checked unit wrappers add branch/heap overhead inside inner solver loops.
- **Deliverable:** Implement an SI base-dimension library (`Length`, `Mass`, `Time`, `Temperature`, `Force`, `Pressure`, `Energy`, `Velocity`) in **Rust** (const-generics / zero-sized type tags), **Modern C++20** (`std::ratio` / `concepts` / `constexpr`), and **Python** (frozen dataclasses / runtime check), proving illegal additions (`Meters + Seconds`) fail at compile time in Rust/C++.
- **Verification:** Assembly/IR inspection (`cargo asm` / `objdump` / Compiler Explorer) proving zero runtime overhead vs. raw `f64`/`double` in tight loops (`[PROVEN]` benchmark).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Project 1.2 — First-Principles Verified Numerical Solver (`Spike A`)
- **First-Principles Genesis:** Unverified CFD/ODE scripts silently diverge or mask discretization errors under coarse grids.
- **Deliverable:** Standalone 1D/2D compressible nozzle or transient thermal/Navier-Stokes solver in **Rust** or **Modern C++** with Python verification scripts—featuring analytical solution comparison, conservation-law residual tracking, timestep/grid convergence study (ASME V&V 20-2009 GCI), and `perf` flamegraph optimization (AoS -> SoA).
- **Verification:** Observed order of accuracy $p$ matches theoretical order within tolerance; zero `NaN` propagation under extreme CFL stress tests.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Project 1.3 — Binary Telemetry Framing, Storage & Deterministic Replay Engine (`Spike A+B`)
- **First-Principles Genesis:** Text/JSON telemetry saturates embedded links and loses timing determinism during post-flight root-cause analysis.
- **Deliverable:** Zero-copy binary codec (CRC-16/32) -> concurrent UDP/serial ingestor -> **SQLite/PostgreSQL** indexed time-series storage -> deterministic `replay --speed Nx` engine with Welford anomaly extraction (**extends L1 AeroPulse**).
- **Verification:** Survives 5% random bit flips, truncated tail frames, and out-of-order timestamps with zero panics (`ASan`/`Valgrind` clean).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Project 1.4 — Bare-Metal / RTOS Closed-Loop Sensor-Actuator Controller (`Spike B`)
- **First-Principles Genesis:** Desktop Python loops cannot guarantee sub-millisecond interrupt timing or deterministic fault recovery on hardware.
- **Deliverable:** `C17` / `Modern C++` (or `no_std` Rust) closed-loop PID + biquad filter controller running on **STM32 / ESP32** (or **QEMU Cortex-M / Linux HIL simulator** if hardware is temporarily unavailable) with fixed-point Q16.16 math, watchdog timer, and injected sensor-dropout / actuator-saturation faults.
- **Verification:** Measured loop-time p99 jitter, step-response metrics (rise time, overshoot, settling time), and zero heap allocations in the control ISR/tick.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Project 1.5 — End-to-End Physical + Software Mini-Product (`Spike A+B`)
- **First-Principles Genesis:** Pure software engineers rarely understand how manufacturing tolerances, sensor noise, and fixture compliance invalidate idealized FEA models.
- **Deliverable:** Low-cost (<\$30 via university lab / 3D print / aluminum bracket + load cell or IMU) hardware-software product:
  1. Requirements + ASME Y14.5 GD&T + RSS tolerance stack-up.
  2. Custom Python/Rust/C++ FEM prediction before fabrication.
  3. Physical prototype + microcontroller acquisition firmware.
  4. Physical load/vibration test vs. FEM prediction (`<5%` target error) + documented **failure redesign report** explaining every `discrepancy (unexpected difference)`.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Tier 2: Flagships & O-1A Differentiators

> **Anti-Wishlist Rule:** Every flagship below MUST ship a working, tested **MVP v0.1 inside Days 50–85** before Horizon 3 scaling. Do not leave architecture diagrams without verified benchmarks.

### Part A: Upgraded Core Flagships (With Mandatory Days 50–85 MVP v0.1)

#### Flagship 1 — **JASTRIX**: Automated Verification-First CFD & Thermal Simulation Platform *(Primary Spike A)*
- **Days 50–70 MVP v0.1 Scope (Shippable):**
  - 1D/2D compressible Euler / transient heat-conduction solver core in **Rust + Modern C++20** with **Python** orchestration bindings (`ctypes`/`PyO3`).
  - Automated **ASME V&V 20-2009 Grid Convergence Index (GCI)** & analytical shock-tube / nozzle verification CLI (`jastrix verify`).
  - Published `perf` flamegraph + AoS-to-SoA Roofline benchmark report vs. pure-Python NumPy baseline.
- **Horizon 3 Extension (Apr 2027+):** OpenFOAM coupling + **CUDA C++** GPU kernel acceleration + differentiable adjoint optimization (`[EXPERIMENTAL]`).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

#### Flagship 2 — **VIGIL-X**: Deterministic Robotics State Estimation, Planning & HIL Stack *(Secondary Spike B)*
- **Days 71–85 MVP v0.1 Scope (Shippable):**
  - Lock-free / bounded multi-rate sensor fusion core (**3-DOF Error-State Quaternion MEKF** + TMR fault voter) in **Rust / Modern C++** paired with A* / Dijkstra occupancy planner and AeroPulse binary replay.
  - Closed-loop HIL fault-injection harness simulating IMU dropout, gyro bias drift, and >500 ms link loss.
- **Horizon 3 Extension (Apr 2027+):** **ROS 2** node bridge + LiDAR odometry + STM32/CAN physical hardware integration.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

#### Flagship 3 — **Aerospace Hardware Subsystem & Custom Python/Rust/C++ FEM Suite** *(Horizon 2 Spec -> Horizon 3 Hardware)*
- **Days 50–85 MVP v0.1 Scope (Shippable Software Core):**
  - Separated 2D/3D Truss & Euler-Bernoulli Beam FEM solver + partial-pivoting/sparse CG solver + Euler buckling check + ASME Y14.5 RSS/Monte Carlo tolerance stack-up engine.
  - Verified `<1e-6` error against analytical cantilever/truss benchmarks and cross-checked against commercial/open-source FEA (CalculiX/Ansys Student `<5%` discrepancy).
- **Horizon 3 Hardware Extension (Apr 2027+):** CAD/DFM -> university lab fabrication -> physical strain-gauge/load-cell test -> correlation report.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Part B: Two Unconventional, Low-Cost Asymmetric Builds (Public Adoption & O-1A / NIV Proof)
Engineered to be `ubiquitous (found everywhere)` in recruiter/OSS circles with **zero hardware budget**:

#### Asymmetric Build 1 — **`vv-bench` / `aero-vv`: Open-Source `crates.io` & `PyPI` Verification Crate**
- **Why It Wins Paths 1, 2 & 3:** Most student CFD/FEM repos lack formal V&V. Publishing a crisp, zero-dependency Rust crate + Python wheel (`PyO3`/`maturin`) that computes **ASME V&V 20-2009 GCI**, **symplectic energy/momentum drift**, and **Richardson Extrapolation** gives CFD/SciML engineers an immediately useful library they can `pip install` or `cargo add` in 10 seconds.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

#### Asymmetric Build 2 — **Zero-Server Live WASM Aerospace Physics & Conservation Telemetry Lab**
- **Why It Wins Recruiters in 15 Seconds:** Compile your Rust **Quasi-1D Laval Nozzle + Normal Shock + Orbital Integrator** to **WebAssembly (WASM)** and embed it directly on `https://jersamlithin.vercel.app/`. Recruiters and founders manipulate Mach/area ratio/timestep live in the browser while inspecting real-time **mass/energy conservation error** and **CFL stability warnings**—zero cloud compute cost, `parsimonious (efficient with minimal resources)` UX, unforgettable technical proof.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Part C: Extraordinary-Evidence Checklist (Required Per Shipped Flagship for Path 1 O-1A / 858 NIV)
- [ ] **Public Release:** Tagged GitHub `v0.1.0+` release + reproducible Docker/CI workflow + package index release (`crates.io` / `PyPI` where applicable).
- [ ] **Reproducible Baseline Benchmark:** Head-to-head table vs. established non-AI baseline (e.g., analytical formula, SciPy/NumPy, CalculiX/OpenFOAM) with hardware specs and exact commands to reproduce.
- [ ] **Technical Paper / Verification Report:** 4–8 page LaTeX/Markdown whitepaper (arXiv / Zenodo DOI) documenting equations, GCI, stability limits, and failure modes.
- [ ] **3-Minute Engineering Demo Video:** Unscripted walkthrough showing live code, `perf` flamegraph or fault injection, and real benchmark output (no hype slides).
- [ ] **External Validation Target:** Submit to at least 1 competition, conference, or peer review forum (e.g., AIAA Student Paper, SciPy/EuroSciPy lightning talk, RustWeek/FOSDEM, or external domain engineer review).

---

## Tier 3: Original Invention Charter

> **Strict Rule:** This repository will **NEVER** assign your original invention ideas. Genuine technical founders and O-1A/NIV inventors spot `intractable (very difficult to solve or manage)` physical or software bottlenecks through direct observation—not AI prompts.

### 1. Problem-Discovery Protocol (Run Weekly in Labs, Solvers & Daily Engineering)
Before writing a single line of code for an original invention, complete **3 real-world friction observations**:
1. **Where did an existing tool, solver, test rig, or aerospace workflow waste hours, lose accuracy, or fail silently?**
2. **Is the bottleneck physical/mathematical (e.g., thermal drift, mesh artifact, sensor aliasing, actuator backlash) or architectural (e.g., FFI overhead, memory layout, telemetry loss)?**
3. **Why haven't generic off-the-shelf tools solved it cleanly for low-budget or constrained environments?**

### 2. Invention Charter Template (Copy to `CHARTER_<NAME>.md` When Starting)
- **Working Title:** `<TBD by Engineer>`
- **Origin Observation Date & Context:** `<Where you observed the bottleneck — e.g., Karunya propulsion/structures lab, OpenFOAM run, embedded bench test>`
- **Primary / Secondary Domain:** `<Spike A Simulation | Spike B Embedded/HIL | Hardware+Software>`
- **ITAR & Export Check:** - [ ] Confirmed strictly civil, scientific, or open-source (zero restricted military/defense application).
- **First-Principles Feasibility & Non-AI Baseline:**
  1. *Observed Bottleneck (Quantified):* What breaks today, how often, and at what measurable cost (seconds, % error, RAM, watts, INR/USD)?
  2. *Governing Physics / CS Constraints:* Derive fundamental upper/lower bounds (energy conservation, Nyquist limit, Roofline bandwidth, thermal budget, Euler buckling). Tag `[PROVEN]` vs. `[EXPERIMENTAL]`.
  3. *Existing Non-AI Baseline:* Name the exact incumbent tool, equation, or manual workflow your invention must beat—and by what minimum measurable margin (e.g., `>= 3x faster`, `< 2% error`, `10x cheaper hardware`).
  4. *Measurable Acceptance Spec (`v0.1`):* Primary metric + exact target threshold; max budget (`$0 software / <= $30 lab hardware`).
- **Independent Execution & Failure Log:**
  - [ ] **Clean-Room `v0.1` Built Independently:** Zero copied solution templates; passes `ASan`/`clippy`/`mypy` and adversarial edge cases.
  - [ ] **Head-to-Head Benchmark Logged:** Reproducible comparison proving improvement over the incumbent baseline (`[PROVEN]` table).
  - [ ] **Honest Failure Redesign Report:** Document at least 2 assumptions that broke during physical or numerical testing and how `v0.2` fixed them.
  - [ ] **Intellectual Property / Open-Source Decision:** Decide public OSS release (for O-1A / NIV / recruiter adoption) vs. provisional patent / commercial spinout path.
