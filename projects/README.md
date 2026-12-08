# Projects — Interview-Proof & Category-of-One Proof Ladder

> **Purpose:** Convert clean-room L1 fluency into `corroborate (confirm with independent evidence)`-ready engineering artifacts across **Spike A (Simulation/HPC)** and **Spike B (Embedded/HIL)**.  
> **Non-ITAR Boundary:** Strictly civil aerospace, open scientific computing, robotics, and commercial hardware—zero export-controlled defense tech.  
> **Anti-Bloat Rule:** No project enters `https://jersamlithin.vercel.app/` until it reaches at least `BENCHMARKED`—to `mitigate (reduce the severity of)` resume bloat and `ephemeral (short-lived)` toy prototypes.

---

## Status Gates

Every project in Tiers 1–3 MUST progress sequentially through these 7 manual `- [ ]` gates (never skip a gate):
`SPEC -> DESIGN -> BUILD -> ADVERSARIAL_QA -> BENCHMARKED -> PUBLISHED -> DEFENDED`

1. `SPEC` — Problem statement, governing equations, non-functional latency/RAM budgets, interface contracts, and failure modes written before coding.
2. `DESIGN` — Architecture, AoS/SoA layout, and verification oracle reviewed under `MODE 1` / `MODE 2` ([../00_AGENT_FEED/02_FIRM_RULES.md](../00_AGENT_FEED/02_FIRM_RULES.md)).
3. `BUILD` — Clean-room implementation with CI checks (`pytest`, `mypy`, `cargo clippy -- -D warnings`, `g++ -Wall -Wextra -Werror -fsanitize=address,undefined`).
4. `ADVERSARIAL_QA` — Hostile edge-case tests (`NaN`/`Inf`, singular inputs, truncated streams, Valgrind/ASan leak checks, fault injection).
5. `BENCHMARKED` — Reproducible throughput, convergence (ASME V&V 20-2009 GCI), and `perf` flamegraph data compared against an analytical or non-AI baseline (`[PROVEN]` numbers only).
6. `PUBLISHED` — Public GitHub release / `crates.io` / `PyPI`, reproducible Docker/CI run, technical write-up, and 3-minute engineering demo video.
7. `DEFENDED` — Closed-book oral defense (`DEFENSE.md`) + IELTS Band 8.5+ architectural explanation passed.

---

## Tier 1: Mandatory Baseline (Interview-Proof Systems)

> **Expectation Bar:** Baseline competence tested at **NVIDIA, Tesla, Ansys, Dyson, Airbus Civil, and Robotics/NewSpace firms**. Build these in a `parsimonious (efficient with minimal resources)` way—no bloat.

### Project 1.1 — Zero-Overhead Compile-Time Engineering Units & Dimensional-Analysis Library (`Spike A`)
- **Global Interview Bar Crushed:** C++20 `constexpr`/templates, Rust const-generics/zero-sized types, Python FFI, and compiler IR zero-cost abstraction audits.
- **Why 99% of Undergrads Never Build This:** Most students write raw `double`/`float` physics scripts or slow string-keyed unit dicts without proving zero runtime overhead in assembly (`cargo asm` / `objdump`).
- **O-1A / Direct-Hire / Founder Leverage:** Proves safety-critical flight-software discipline (preventing Mars Climate Orbiter unit bugs) and anchors your simulation ecosystem on `crates.io`/`PyPI`.
- **Deliverable:** SI base-dimension library (`Length`, `Mass`, `Time`, `Temperature`, `Force`, `Pressure`, `Energy`, `Velocity`) in **Rust**, **Modern C++20**, and **Python FFI**, proving `Meters + Seconds` fails at compile time in Rust/C++ with zero runtime loop penalty vs. raw `f64`/`double`.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Project 1.2 — Verified First-Principles Numerical Solver (`Spike A`)
- **Global Interview Bar Crushed:** Ansys/NVIDIA/DeepMind SciML numerical PDE/ODE accuracy, stability limits, cache-aware AoS->SoA optimization, and `perf` flamegraph profiling.
- **Why 99% of Undergrads Never Build This:** Undergrads run tutorial CFD scripts without analytical verification, conservation-residual tracking, or ASME V&V 20-2009 Grid Convergence Index (GCI) uncertainty quantification.
- **O-1A / Direct-Hire / Founder Leverage:** Reproducible V&V benchmark reports establish quantitative scientific rigor required by R&D solver teams and O-1A technical reviewers.
- **Deliverable:** Standalone 1D/2D compressible nozzle or transient thermal/Navier-Stokes solver in **Rust** or **Modern C++** with Python verification scripts, analytical checks, GCI uncertainty quantification, and `perf` optimization.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Project 1.3 — Binary Telemetry Framing, High-Throughput Ingestion & Deterministic Replay Engine (`Spike A+B`)
- **Global Interview Bar Crushed:** Systems programming, zero-copy parsing, concurrent UDP ingestion, SQLite/PostgreSQL time-series indexing, and deterministic fault replay (Remote Deep-Tech / Robotics SWE).
- **Why 99% of Undergrads Never Build This:** Student robotics teams log slow JSON/CSV text files and never test truncated frames, bit flips, or out-of-order timestamps under `ASan`/`Valgrind`.
- **O-1A / Direct-Hire / Founder Leverage:** Directly mirrors production ground-station/fleet-telemetry pipelines needed by founding-engineer startups and NewSpace test stands.
- **Deliverable:** Zero-copy binary codec (CRC-16/32) -> concurrent UDP/serial ingestor -> **SQLite/PostgreSQL** storage -> `replay --speed Nx` engine with Welford anomaly detection (**extends L1 AeroPulse**), surviving 5% bit flips and truncated tails cleanly.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Project 1.4 — Bare-Metal / RTOS Closed-Loop Embedded Controller (`Spike B`)
- **Global Interview Bar Crushed:** Tesla/Dyson/Rocket Lab embedded firmware interviews (fixed-point Q16.16 math, zero heap allocation in ISRs, watchdog recovery, deterministic jitter).
- **Why 99% of Undergrads Never Build This:** Most rely on blocking `delay()` Arduino loops without measuring p99 jitter, anti-windup, or hardware fault injection.
- **O-1A / Direct-Hire / Founder Leverage:** Demonstrates real-time control-loop ownership across both physical MCUs (`STM32`/`ESP32`) and deterministic QEMU/Linux HIL harnesses.
- **Deliverable:** `C17`/`Modern C++` (or `no_std` Rust) closed-loop PID + biquad filter running on **STM32 / ESP32** (or **QEMU Cortex-M / Linux HIL**) with Q16.16 math, watchdog timer, and injected sensor-dropout / actuator-saturation faults.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Project 1.5 — End-to-End Physical + Software Mini-Product (`Spike A+B`)
- **Global Interview Bar Crushed:** Full-stack hardware-software engineering (requirements -> CAD/tolerance stack-up -> custom FEM -> fabrication -> firmware -> physical load/sensor validation).
- **Why 99% of Undergrads Never Build This:** Software majors avoid physical fixtures; aerospace majors use commercial GUI FEA without writing custom solvers or documenting real test-vs-simulation failures.
- **O-1A / Direct-Hire / Founder Leverage:** Proves end-to-end inventor execution on a sub-₹3,000 budget, culminating in a candid failure redesign log.
- **Deliverable:** Low-cost lab/3D-printed/aluminum bracket + load cell/IMU: ASME Y14.5 GD&T + RSS stack-up -> custom Python/Rust/C++ FEM prediction -> MCU acquisition firmware -> physical load/sensor test (`<5%` target error) + **failure redesign log** explaining every `discrepancy (unexpected difference)`.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

---

## Tier 2: Flagships & O-1A Differentiators (Category-of-One Asymmetric Builds)

> **Anti-Wishlist Rule:** Every flagship MUST ship a working **MVP v0.1 inside Days 50–85** before Horizon 3 scaling.  
> **Mandatory Commercial & Asymmetric Leverage Question (Answer in Every Tier 2 Spec):** *"Who in industry pays real money to solve this bottleneck, and what would turn this prototype into a standalone paid product?"*

### Part A: Core Flagships (Days 50–85 MVP v0.1 Scope)

#### Flagship 1 — **JASTRIX**: Automated Verification-First CFD & Thermal Simulation Platform *(Primary Spike A)*
- **Global Interview Bar Crushed:** High-performance numerical software, Python↔Rust/C++ FFI, Roofline cache optimization, and automated ASME V&V 20-2009 GCI pipelines.
- **Why 99% of Undergrads Never Build This:** Students run unverified single-mesh simulations; almost nobody builds an automated multi-grid V&V engine that quantifies discretization error automatically.
- **O-1A / Founder Leverage:** Foundations for a verification-first CAE/simulation SaaS or automated V&V CI plugin for engineering teams.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* Simulation-driven hardware teams (EV thermal, aerospace propulsion, turbo-machinery) burning engineering hours on manual mesh-convergence checks—turning `jastrix verify` into a CI regression gate for OpenFOAM/custom solvers creates a B2B devtool product.
- **Days 50–70 MVP v0.1:** 1D/2D compressible Euler / thermal solver (`Rust + C++20` + Python bindings) + `jastrix verify` GCI CLI + `perf` AoS-to-SoA Roofline benchmark vs. NumPy. *(Horizon 3: OpenFOAM coupling + CUDA C++ + adjoint optimization `[EXPERIMENTAL]`.)*
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

#### Flagship 2 — **VIGIL-X**: Deterministic Robotics State Estimation, Planning & HIL Stack *(Secondary Spike B)*
- **Global Interview Bar Crushed:** Robotics/GNC estimation (`SO(3)` 3-DOF MEKF), lock-free/bounded sensor fusion, A*/Dijkstra planning, and HIL fault injection.
- **Why 99% of Undergrads Never Build This:** Most stitch together default ROS packages without writing a singularity-free quaternion MEKF, TMR voter, or deterministic replay fault injector from scratch.
- **O-1A / Founder Leverage:** Directly demonstrates flight-software & autonomy reliability for robotics/drone startups and commercial NewSpace teams.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* Commercial UAV, inspection-robot, and industrial AGV companies needing deterministic post-incident replay and sensor-fault certification harnesses before expensive field crashes.
- **Days 71–85 MVP v0.1:** Multi-rate MEKF + TMR voter (`Rust/C++`) + A*/Dijkstra planner + AeroPulse replay + HIL fault harness (IMU dropout, gyro drift, >500 ms comms loss). *(Horizon 3: ROS 2 node bridge + LiDAR odometry + STM32/CAN hardware.)*
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

#### Flagship 3 — **Aerospace Hardware Subsystem & Custom Python/Rust/C++ FEM Suite** *(Horizon 2 Software -> Horizon 3 Hardware)*
- **Global Interview Bar Crushed:** Structural mechanics + numerical linear algebra (separated Truss/Euler-Bernoulli Beam FEM, sparse CG, Euler buckling, ASME Y14.5 RSS/Monte Carlo tolerance stack-up).
- **Why 99% of Undergrads Never Build This:** Few build their own FEM matrix assembler, validate it to `<1e-6` analytically, cross-check commercial FEA (`<5%`), and correlate it to a physical test rig.
- **O-1A / Founder Leverage:** Anchors mechanical/structural software credibility plus tangible hardware correlation evidence.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* Small hardware/drone/satellite teams needing fast automated parametric sizing + GD&T tolerance yield prediction inside CI before cutting metal.
- **Days 50–85 MVP v0.1:** Separated 2D/3D Truss & Beam FEM + sparse CG + buckling + ASME Y14.5 stack-up verified vs. analytical & CalculiX/Ansys Student (`<5%`). *(Horizon 3: CAD/DFM -> lab fabrication -> physical strain/load test.)*
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Part B: Unconventional Zero/Low-Budget Asymmetric Differentiators (`Ubiquitous (found everywhere)` Recruiter Proof)

#### Asymmetric Build 1 — **Zero-Server WebAssembly + Rust Aerospace Physics Digital Twin**
- **Global Interview Bar Crushed:** Rust-to-WASM compilation, real-time numerical solvers, zero-allocation frame loops, and clean engineering UX.
- **Why 99% of Undergrads Never Build This:** Recruiters rarely clone a repo and compile C++/Rust locally; putting a live WASM **Quasi-1D Laval Nozzle + Normal Shock + Orbital Integrator** on `https://jersamlithin.vercel.app/` lets any hiring manager test real-time **mass/energy conservation residuals** and **CFL stability warnings** in Chrome in **10 seconds**.
- **O-1A / Founder Leverage:** Instant viral engineering proof + zero cloud server cost + blueprint for browser-based engineering CAD/sim SaaS.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* Engineering education platforms, technical sales teams, and hardware startups wanting interactive zero-install physics/sizing calculators embedded on customer portals.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

#### Asymmetric Build 2 — **`aero-vv` / `telemetry-wire`: Publishable `crates.io` + `PyPI` Kernel & arXiv-Style Technical Report**
- **Global Interview Bar Crushed:** Open-source package distribution (`PyO3`/`maturin` + `crates.io`), API design, property testing, and reproducible benchmarking vs. SciPy/NumPy baselines.
- **Why 99% of Undergrads Never Build This:** Students stop at private GitHub scripts; publishing a versioned crate/wheel with automated CI benchmarks and an arXiv-style verification paper creates external adoption proof.
- **O-1A / Founder Leverage:** Directly satisfies O-1A / Australia 858 NIV criteria for original contributions of major significance, scholarly/technical authorship, and measurable downloads/stars.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* Enterprises deploying high-reliability scientific Python pipelines who pay for commercial support, custom Rust acceleration kernels, and audit-grade V&V reporting.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

#### Asymmetric Build 3 — **Sub-₹3,000 Physical Sensor / Load-Cell / Airflow V&V Test Rig**
- **Global Interview Bar Crushed:** Hardware-in-the-loop (HIL) acquisition (`C`/`C++` serial streaming -> `Rust` backend), real sensor noise filtering, and automated solver-vs-experiment V&V correlation.
- **Why 99% of Undergrads Never Build This:** Almost no undergrad connects a <₹3,000 physical load-cell/Pitot/IMU bench rig directly to a custom Rust/C++ backend that auto-generates V&V error plots against their own solver.
- **O-1A / Founder Leverage:** Unforgeable physical-world engineering proof that bridges software simulation and real hardware.
- **Commercial & Asymmetric Leverage Question:** *Who pays real money?* University labs, drone makers, and hardware R&D shops needing low-cost automated benchtop DAQ + automated pass/fail V&V regression reports.
- **Gates:**
  - [ ] `SPEC` | - [ ] `DESIGN` | - [ ] `BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED` | - [ ] `DEFENDED`

### Part C: Extraordinary-Evidence Checklist (Required Per Shipped Tier 2 Build)
- [ ] **Public Release:** Tagged GitHub `v0.1.0+` + Docker/CI reproducibility + package release (`crates.io` / `PyPI` where applicable).
- [ ] **Reproducible Baseline Benchmark:** Head-to-head table vs. non-AI baseline (analytical, SciPy/NumPy, CalculiX/OpenFOAM) with hardware specs and exact commands.
- [ ] **Technical Paper / Verification Report:** 4–8 page LaTeX/Markdown whitepaper (arXiv / Zenodo DOI) documenting equations, GCI, stability limits, and failure modes.
- [ ] **3-Minute Engineering Demo Video:** Unscripted walkthrough showing live code, `perf` flamegraph or fault injection, and real benchmark output.
- [ ] **External Validation Target:** Submit to at least 1 competition, conference, or peer review forum (AIAA Student Paper, SciPy/EuroSciPy, RustWeek/FOSDEM, or external engineer review).

---

## Tier 3: Original Invention Charter & Founder Wedge

> **Strict Rule:** This repository will **NEVER** assign your original invention ideas. Genuine technical founders and O-1A/NIV inventors spot `intractable (very difficult to solve or manage)` physical or software bottlenecks through direct observation—not AI prompts.

### 1. Problem-Discovery Protocol (Run Weekly in Labs, Solvers & Daily Engineering)
Before writing a single line of code for an original invention, log **3 real-world friction observations**:
1. **Where did an existing tool, solver, test rig, or aerospace workflow waste hours, lose accuracy, or fail silently?**
2. **Is the bottleneck physical/mathematical (thermal drift, mesh artifact, sensor aliasing, actuator backlash) or architectural (FFI overhead, memory layout, telemetry loss)?**
3. **Why haven't incumbent tools solved it cleanly for constrained or high-velocity engineering teams?**

### 2. Invention Charter & Problem-to-Revenue Feasibility Check (Copy to `CHARTER_<NAME>.md`)
- **Working Title & Origin Context:** `<TBD by Engineer — e.g., Karunya lab, OpenFOAM workflow, bench test>`
- **Spike & ITAR Check:** `<Spike A | Spike B | Hardware+SW>` | - [ ] Confirmed strictly civil/commercial/open-source (zero ITAR-restricted defense scope).
- **Problem-to-Revenue Feasibility Check (4 Mandatory Proofs):**
  1. *Technical Moat:* What deep first-principles physics, systems compiler/memory trick, or hardware-software coupling makes this hard to copy in a weekend wrapper?
  2. *First-Principles Physics / Compute Advantage:* Derive fundamental bounds (conservation laws, Nyquist, Roofline bandwidth, thermal limits, Euler buckling). Tag `[PROVEN]` vs. `[EXPERIMENTAL]`.
  3. *Real User Pain & Paying Buyer:* Who loses measurable time, money, or hardware reliability today (hours, % error, RAM, watts, USD/INR), and what makes them pay for `v1.0`?
  4. *Existing Non-AI Baseline:* Name the exact incumbent tool/equation/workflow your invention beats—and by what minimum margin (e.g., `>= 3x faster`, `< 2% error`, `10x cheaper hardware`).
- **Independent Execution & Failure Log:**
  - [ ] **Clean-Room `v0.1` Built Independently:** Zero copied solution templates; passes `ASan`/`clippy`/`mypy` and adversarial edge cases.
  - [ ] **Head-to-Head Benchmark Logged:** Reproducible comparison proving superiority over the non-AI baseline (`[PROVEN]` table).
  - [ ] **Honest Failure Redesign Report:** Document at least 2 assumptions that broke during physical or numerical testing and how `v0.2` fixed them.
  - [ ] **IP / Open-Source / Venture Decision:** Decide public OSS wedge (for O-1A/NIV & community adoption) vs. commercial product / provisional patent path.
