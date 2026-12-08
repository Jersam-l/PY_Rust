# Tier 2 — Flagships & Asymmetric Global Differentiators (Recruiter & O-1A Proof)

> **Anti-Wishlist Rule:** Every flagship below MUST ship a working, tested **MVP v0.1 inside Days 50–85** before Horizon 3 scaling. Do not leave architecture diagrams without `corroborate (confirm with independent evidence)`-grade benchmarks.

---

## Part A: Upgraded Core Flagships (With Mandatory Days 50–85 MVP v0.1)

### Flagship 1 — **JASTRIX**: Automated Verification-First CFD & Thermal Simulation Platform *(Primary Spike A)*
- **Days 50–70 MVP v0.1 Scope (Shippable):**
  - 1D/2D compressible Euler / transient heat-conduction solver core in **Rust + Modern C++20** with **Python** orchestration bindings (`ctypes`/`PyO3`).
  - Automated **ASME V&V 20-2009 Grid Convergence Index (GCI)** & analytical shock-tube / nozzle verification CLI (`jastrix verify`).
  - Published `perf` flamegraph + AoS-to-SoA Roofline benchmark report vs. pure-Python NumPy baseline.
- **Horizon 3 Extension (Apr 2027+):** OpenFOAM coupling + **CUDA C++** GPU kernel acceleration + differentiable adjoint optimization (`[EXPERIMENTAL]`).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

### Flagship 2 — **VIGIL-X**: Deterministic Robotics State Estimation, Planning & HIL Stack *(Secondary Spike B)*
- **Days 71–85 MVP v0.1 Scope (Shippable):**
  - Lock-free / bounded multi-rate sensor fusion core (**3-DOF Error-State Quaternion MEKF** + TMR fault voter) in **Rust / Modern C++** paired with A* / Dijkstra occupancy planner and AeroPulse binary replay.
  - Closed-loop HIL fault-injection harness simulating IMU dropout, gyro bias drift, and >500 ms link loss.
- **Horizon 3 Extension (Apr 2027+):** **ROS 2** node bridge + LiDAR odometry + STM32/CAN physical hardware integration.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

### Flagship 3 — **Aerospace Hardware Subsystem & Custom Python/Rust/C++ FEM Suite** *(Horizon 2 Spec -> Horizon 3 Hardware)*
- **Days 50–85 MVP v0.1 Scope (Shippable Software Core):**
  - Separated 2D/3D Truss & Euler-Bernoulli Beam FEM solver + partial-pivoting/sparse CG solver + Euler buckling check + ASME Y14.5 RSS/Monte Carlo tolerance stack-up engine.
  - Verified `<1e-6` error against analytical cantilever/truss benchmarks and cross-checked against commercial/open-source FEA (CalculiX/Ansys Student `<5%` discrepancy).
- **Horizon 3 Hardware Extension (Apr 2027+):** CAD/DFM -> university lab fabrication -> physical strain-gauge/load-cell test -> correlation report.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Part B: Two Unconventional, Low-Cost Asymmetric Builds (Public Adoption & O-1A / NIV Proof)

These builds are engineered to be `ubiquitous (found everywhere)` in recruiter/OSS circles with **zero hardware budget**:

### Asymmetric Build 1 — **`vv-bench` / `aero-vv`: Open-Source `crates.io` & `PyPI` Verification Crate**
- **Why It Wins Paths 1, 2 & 3:** Most student CFD/FEM repos lack formal V&V. Publishing a crisp, zero-dependency Rust crate + Python wheel (`PyO3`/`maturin`) that computes **ASME V&V 20-2009 GCI**, **symplectic energy/momentum drift**, and **Richardson Extrapolation** gives CFD/SciML engineers an immediately useful library they can `pip install` or `cargo add` in 10 seconds.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

### Asymmetric Build 2 — **Zero-Server Live WASM Aerospace Physics & Conservation Telemetry Lab**
- **Why It Wins Recruiters in 15 Seconds:** Compile your Rust **Quasi-1D Laval Nozzle + Normal Shock + Orbital Integrator** to **WebAssembly (WASM)** and embed it directly on `https://jersamlithin.vercel.app/`. Recruiters and founders manipulate Mach/area ratio/timestep live in the browser while inspecting real-time **mass/energy conservation error** and **CFL stability warnings**—zero cloud compute cost, `parsimonious (efficient with minimal resources)` UX, unforgettable technical proof.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Part C: Extraordinary-Evidence Checklist (Required Per Shipped Flagship for Path 1 O-1A / 858 NIV)

To `mitigate (reduce the severity of)` "unverified portfolio project" skepticism:
- [ ] **Public Release:** Tagged GitHub `v0.1.0+` release + reproducible Docker/CI workflow + package index release (`crates.io` / `PyPI` where applicable).
- [ ] **Reproducible Baseline Benchmark:** Head-to-head table vs. established non-AI baseline (e.g., analytical formula, SciPy/NumPy, CalculiX/OpenFOAM) with hardware specs and exact commands to reproduce.
- [ ] **Technical Paper / Verification Report:** 4–8 page LaTeX/Markdown whitepaper (arXiv / Zenodo DOI) documenting equations, GCI, stability limits, and failure modes.
- [ ] **3-Minute Engineering Demo Video:** Unscripted walkthrough showing live code, `perf` flamegraph or fault injection, and real benchmark output (no hype slides).
- [ ] **External Validation Target:** Submit to at least 1 competition, conference, or peer review forum (e.g., AIAA Student Paper, SciPy/EuroSciPy lightning talk, RustWeek/FOSDEM, or external domain engineer review).
