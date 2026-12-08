# Tier 3 — "Only By Me" Original Invention Charter & Problem-Discovery Protocol

> **Strict Rule:** This repository will **NEVER** assign your original invention ideas. Genuine technical founders and O-1A/NIV inventors spot `intractable (very difficult to solve or manage)` physical or software bottlenecks through direct observation—not AI prompts.

---

## 1. Problem-Discovery Protocol (Run Weekly in Labs, Solvers & Daily Engineering)
Before writing a single line of code for an original invention, complete **3 real-world friction observations**:
1. **Where did an existing tool, solver, test rig, or aerospace workflow waste hours, lose accuracy, or fail silently?**
2. **Is the bottleneck physical/mathematical (e.g., thermal drift, mesh artifact, sensor aliasing, actuator backlash) or architectural (e.g., FFI overhead, memory layout, telemetry loss)?**
3. **Why haven't generic off-the-shelf tools solved it cleanly for low-budget or constrained environments?**

---

## 2. Invention Charter Template (Copy to `CHARTER_<NAME>.md` When Starting)

### Metadata
- **Working Title:** `<TBD by Engineer>`
- **Origin Observation Date & Context:** `<Where you observed the bottleneck — e.g., Karunya propulsion/structures lab, OpenFOAM run, embedded bench test>`
- **Primary / Secondary Domain:** `<Spike A Simulation | Spike B Embedded/HIL | Hardware+Software>`
- **ITAR & Export Check:** - [ ] Confirmed strictly civil, scientific, or open-source (zero restricted military/defense application).

### First-Principles Feasibility & Non-AI Baseline
1. **Observed Bottleneck (Quantified):** What breaks today, how often, and at what measurable cost (seconds, % error, RAM, watts, INR/USD)?
2. **Governing Physics / CS Constraints:** Derive the fundamental upper/lower bounds (energy conservation, Nyquist limit, Roofline bandwidth, thermal budget, Euler buckling). Identify what is `[PROVEN]` vs. `[EXPERIMENTAL]`.
3. **Existing Non-AI Baseline:** Name the exact incumbent tool, equation, or manual workflow your invention must beat—and by what **minimum measurable margin** (e.g., `>= 3x faster`, `< 2% error`, `10x cheaper hardware`).
4. **Measurable Acceptance Spec (`v0.1`):**
   - Primary metric + exact target threshold: `<e.g., latency < X ms, error < Y%>`
   - Maximum budget: `<$0 software / <= $30 lab hardware>`

### Independent Execution & Failure Log
- [ ] **Clean-Room `v0.1` Built Independently:** Zero copied solution templates; passes `ASan`/`clippy`/`mypy` and adversarial edge cases.
- [ ] **Head-to-Head Benchmark Logged:** Reproducible comparison proving improvement over the incumbent baseline (`[PROVEN]` table).
- [ ] **Honest Failure Redesign Report:** Document at least 2 assumptions that broke during physical or numerical testing and how `v0.2` fixed them—to `corroborate (confirm with independent evidence)` authentic engineering rigor.
- [ ] **Intellectual Property / Open-Source Decision:** Decide public OSS release (for O-1A / NIV / recruiter adoption) vs. provisional patent / commercial spinout path.
