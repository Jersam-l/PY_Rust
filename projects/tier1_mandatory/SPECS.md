# Tier 1 — Mandatory Industry-Baseline Projects (5 Foundational Builds)

> **Rule:** These 5 builds are `parsimonious (efficient with minimal resources)` industry baselines—not optional exercises. Track each gate manually (`- [ ]`).

---

## Project 1.1 — Compile-Time Dimensional & Units Physics Library (`Spike A`)
- **First-Principles Genesis:** Unit confusion destroyed the Mars Climate Orbiter; runtime string-checked unit wrappers add branch/heap overhead inside inner solver loops.
- **Deliverable:** Implement an SI base-dimension library (`Length`, `Mass`, `Time`, `Temperature`, `Force`, `Pressure`, `Energy`, `Velocity`) in **Rust** (const-generics / zero-sized type tags), **Modern C++20** (`std::ratio` / `concepts` / `constexpr`), and **Python** (frozen dataclasses / runtime check), proving illegal additions (`Meters + Seconds`) fail at compile time in Rust/C++.
- **Verification:** Assembly/IR inspection (`cargo asm` / `objdump` / Compiler Explorer) proving zero runtime overhead vs. raw `f64`/`double` in tight loops (`[PROVEN]` benchmark).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Project 1.2 — First-Principles Verified Numerical Solver (`Spike A`)
- **First-Principles Genesis:** Unverified CFD/ODE scripts silently diverge or mask discretization errors under coarse grids.
- **Deliverable:** Standalone 1D/2D compressible nozzle or transient thermal/Navier-Stokes solver in **Rust** or **Modern C++** with Python verification scripts—featuring analytical solution comparison, conservation-law residual tracking, timestep/grid convergence study (ASME V&V 20-2009 GCI), and `perf` flamegraph optimization (AoS -> SoA).
- **Verification:** Observed order of accuracy $p$ matches theoretical order within tolerance; zero `NaN` propagation under extreme CFL stress tests.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Project 1.3 — Binary Telemetry Framing, Storage & Deterministic Replay Engine (`Spike A+B`)
- **First-Principles Genesis:** Text/JSON telemetry saturates embedded links and loses timing determinism during post-flight root-cause analysis.
- **Deliverable:** Zero-copy binary codec (CRC-16/32) -> concurrent UDP/serial ingestor -> **SQLite/PostgreSQL** indexed time-series storage -> deterministic `replay --speed Nx` engine with Welford anomaly extraction (**extends L1 AeroPulse**).
- **Verification:** Survives 5% random bit flips, truncated tail frames, and out-of-order timestamps with zero panics (`ASan`/`Valgrind` clean).
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Project 1.4 — Bare-Metal / RTOS Closed-Loop Sensor-Actuator Controller (`Spike B`)
- **First-Principles Genesis:** Desktop Python loops cannot guarantee sub-millisecond interrupt timing or deterministic fault recovery on hardware.
- **Deliverable:** `C17` / `Modern C++` (or `no_std` Rust) closed-loop PID + biquad filter controller running on **STM32 / ESP32** (or **QEMU Cortex-M / Linux HIL simulator** if hardware is temporarily unavailable) with fixed-point Q16.16 math, watchdog timer, and injected sensor-dropout / actuator-saturation faults.
- **Verification:** Measured loop-time p99 jitter, step-response metrics (rise time, overshoot, settling time), and zero heap allocations in the control ISR/tick.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`

---

## Project 1.5 — End-to-End Physical + Software Mini-Product (`Spike A+B`)
- **First-Principles Genesis:** Pure software engineers rarely understand how manufacturing tolerances, sensor noise, and fixture compliance invalidate idealized FEA models.
- **Deliverable:** Low-cost (<\$30 via university lab / 3D print / aluminum bracket + load cell or IMU) hardware-software product:
  1. Requirements + ASME Y14.5 GD&T + RSS tolerance stack-up.
  2. Custom Python/Rust/C++ FEM prediction before fabrication.
  3. Physical prototype + microcontroller acquisition firmware.
  4. Physical load/vibration test vs. FEM prediction (`<5%` target error) + documented **failure redesign report** explaining every `discrepancy (unexpected difference)`.
- **Gates:**
  - [ ] `SPEC_DRAFT` | - [ ] `DESIGN_REVIEW` | - [ ] `IN_BUILD` | - [ ] `ADVERSARIAL_QA` | - [ ] `BENCHMARKED` | - [ ] `PUBLISHED_EVIDENCE` | - [ ] `DEFENDED`
