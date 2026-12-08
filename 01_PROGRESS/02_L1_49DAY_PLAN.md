# L1: 49-Day High-Velocity Comparative Plan (`Python ↔ Rust ↔ C / Modern C++`)

> **Scope:** Horizon 1 (**Days 01–49 | 7 Weeks**) — Redistributes all core DSA, language mechanics, aerospace/robotics R&D kernels, C/C++ ABI/RAII, and Linux profiling into a realistic, `parsimonious (efficient with minimal resources)` engineering sprint.  
> **Non-Negotiable Rule:** Every `- [ ]` checkbox below is **strictly manual**. Never tick a box until tests pass, sanitizers are clean, and your `DEFENSE.md` oral defense succeeds.

---

## Weekly Pacing Schedules & Spike Weighting

**Mandatory Core Stack:** `Python 3.10+` + `Rust` + `C & Modern C++17/20` + Daily Linux/GDB/ASan/UBSan/Valgrind/`perf`/Git CI.  
**Spike Weighting:** 70% **Spike A** (numerical kernels, cache/SoA optimization, sparse linear algebra, CFD/FEM, Python↔Rust/C++ FFI) + 30% **Spike B** (bit framing, typestate FSMs, lock-free queues, fixed-point Q16.16, closed-loop PID).

| Block | **20 hrs/week Track** *(Heavy BTech Weeks)* | **35 hrs/week Track** *(Break / Light Weeks)* | Daily Non-Negotiables |
| :--- | :--- | :--- | :--- |
| **Mon–Tue (2d)** | 2.5 hrs/day: 1 Track A DSA + 1 Track B mechanics (`Python` ↔ `Rust`) | 5.0 hrs/day: 2 Track A DSA + Track B (`Python` ↔ `Rust` ↔ `C/C++`) + sanitizers | 20 min/day IELTS vocab & spoken summary |
| **Wed–Thu (2d)** | 3.0 hrs/day: Track C R&D physics/systems kernel + analytical tests | 5.5 hrs/day: Track C dual-language kernel + `perf`/cache profiling | `TICKET.md` spec BEFORE code (`MODE 1`) |
| **Fri (1d)** | 3.0 hrs: C/Modern C++ ABI/RAII/pointer bridge + `gdb`/Valgrind | 5.0 hrs: C/C++ bridge + FFI (`ctypes`/`cdylib`/PyBind) + CI check | Zero `.unwrap()`, `-Wall -Wextra -Werror` |
| **Sat (1d)** | 4.0 hrs: Adversarial QA (`MODE 3`) + Track D Sabotage Audit (`MODE 4`) | 6.0 hrs: Full integration + benchmark comparison + Sabotage Audit | Prove bugs with failing tests first |
| **Sun (1d)** | 2.0 hrs: **14-Day Closed-Book Rebuilds** + Oral Defense + Ledger update | 3.0 hrs: **14-Day Closed-Book Rebuilds** + Whiteboard derivations + Rest | Manual `- [ ]` review only |

### Macro Weekly Checkpoints
- [ ] **Week 1 (Days 1–7):** Precision, IEEE-754 conditioning, units, bitwise registers, zero-copy framing, CRC-16, C/C++ raw pointers & RAII.
- [ ] **Week 2 (Days 8–14):** Typestate FSMs, ring buffers, truncation vs. roundoff error, root-finding, ODEs (Symplectic Euler vs. RK4), Valgrind/ASan.
- [ ] **Week 3 (Days 15–21):** Arena trees/KD-trees, spatial hashing, HAL & TMR voting, $O(1)$-RAM streaming (Welford), multi-source BFS & A* pathfinding.
- [ ] **Week 4 (Days 22–28):** CPU cache coherency (false sharing), lock-free SPSC queues, GIL vs. `Send`/`Sync` vs. `std::thread`, async I/O & UDP telemetry.
- [ ] **Week 5 (Days 29–35):** Q16.16 fixed-point DSP, OS jitter measurement (`perf`/monotonic clocks), biquad filtering, anti-windup PID & HIL fault injection.
- [ ] **Week 6 (Days 36–42):** Sparse CSR `SpMV`, tiled matmul, SPD verification + TDMA/CG, 1D thermal Crank-Nicolson (oscillation traps) + ASME V&V GCI, AoS-to-SoA.
- [ ] **Week 7 (Days 43–49):** Separate 2D Truss vs. Euler-Bernoulli Beam FEM, ASME Y14.5 tolerance stack-up, $SO(3)$ quaternions, MEKF, Laval/Bartz, `cdylib`/C-ABI FFI, **AeroPulse** mini-capstone.

---

## Daily Engineering Loop (`Predict -> Clean-Room Code -> Adversarial QA -> Profile`)
1. **Spec & Math (15–20 min, No AI):** Fill out `TICKET.md` (Genesis, Mechanism, Failure Mode, units, invariants, $O(\cdot)$ bounds).
2. **Clean-Room Build (`MODE 1`):** Code from an empty file in the assigned languages (`Python`, `Rust`, `C/C++`). Zero AI solution pasting.
3. **Adversarial QA & Sanitizers (`MODE 3`):** Break your code with `NaN`/`Inf`, boundary inputs, `ASan`/`UBSan`, `Valgrind`, `clippy`, `mypy`, and `perf`.
4. **Track D Sabotage Audit (`MODE 4`) & IELTS Defense:** Hunt planted bugs in flawed code, prove each with a failing test, and deliver a 150-word IELTS Band 8.5+ summary.

---

## Week 1 (Days 01–07): Foundations, IEEE-754 Precision, Bitwise Framing & C/C++ Memory

### Day 01 — Toolchain Gate, Two-Pointers, Prefix Sums & Type-Safe Units
- [ ] **Setup:** Verify `rustup`/`rustc`, `valgrind`, `L1/PYTHON/.venv` (`pytest`, `mypy`, `ruff`), and Git branch hygiene.
- [ ] **A1 (Two Pointers — Telemetry Gap Compressor):** Compact valid readings vs. `-1` sentinels in-place in $O(n)$ time, $O(1)$ space (`Python` & `Rust`).
- [ ] **A2 (Prefix Sums & Difference Array — Thrust Profile):** Process $Q$ thrust range updates in $O(N + Q)$ and answer impulse queries in $O(1)$.
- [ ] **B1 (Compile-Time Units & Aliasing):** Rust zero-cost newtypes (`Meters`, `Radians`) vs. Python `@dataclass(frozen=True, slots=True)` vs. C++ `explicit` strong types; expose Python shallow-list aliasing vs. Rust `&mut`/`&` exclusivity.

### Day 02 — IEEE-754 Conditioning, Truncation vs. Roundoff & ISA Atmosphere
- [ ] **Prerequisite Lab (Floating-Point Conditioning):** Measure catastrophic cancellation $(1 + x) - 1$ near machine epsilon ($\epsilon \approx 2.22\times 10^{-16}$) and compare truncation vs. roundoff error in finite differences $h \in [10^{-16}, 10^{-1}]$.
- [ ] **C1 (ISA Standard Atmosphere):** Implement 0–32 km (extendable to 85 km) returning $T, P, \rho, a$; cleanly reject negative, $>85\text{ km}$, `NaN`, and `Inf` altitudes (`Python`, `Rust`, `C++`).
- [ ] **C2 (Kahan Compensated Summation):** Sum $10^7$ `1e-5` accelerometer increments; quantify naive vs. Kahan drift across languages.
- [ ] **D02 (Sabotage Audit & Whiteboard):** Catch mutable default args (`log=[]`), `a == b` float equality, `.clone()` spam; derive $P(h)$ for isothermal vs. constant-lapse layers; 150-word defense (cite Mars Climate Orbiter).

### Day 03 — Sliding Windows, Bitwise Registers & Zero-Copy Framing
- [ ] **A1 (Sliding Window — Max Energy Burst):** Longest contiguous flight interval with energy $\le E_{\max}$ in $O(n)$.
- [ ] **A2 (Bitwise IMU/CAN Register Packer — `C17` & `Rust`):** Pack/unpack `u32` register (`status: 3b`, `mode: 2b`, `error: 5b`, `accel_raw: signed 14-bit two's complement`, `crc: 8b`) handling sign extension strictly via bitmasks/shifts (zero UB on signed shifts in C!).
- [ ] **B1 (Zero-Copy Borrowing):** Parse a 50 MB frame buffer via `&[u8]` (Rust), `memoryview` + `struct.unpack_from` (Python), and `const uint8_t*` / `std::span<const std::byte>` (C++20); measure peak RSS vs. naive slicing.

### Day 04 — CRC-16, Binary Stream Framing & GDB/ASan Crash Triage
- [ ] **C1 (CRC-16/CCITT-FALSE from Scratch):** Bitwise (`poly=0x1021, init=0xFFFF`) then 256-entry `const` LUT; verify `b"123456789" -> 0x29B1` (`C`, `Rust`, `Python`).
- [ ] **C2 (MAVLink/CCSDS Binary Stream Framer):** Decode `[SYNC 0xAA55][MSG_ID 1B][LEN 1B][PAYLOAD][CRC16 2B]` across leading garbage, corrupted CRCs, false sync bytes inside payloads, and truncated tails with zero panics.
- [ ] **D04 (GDB/ASan + Sabotage Audit):** Trigger and diagnose an intentional out-of-bounds read in C using `-fsanitize=address,undefined` and `gdb`; catch off-by-one slice bounds and `u8->usize` overflows.

### Day 05 — Monotonic Stacks, Intervals & Typestate Safety Sequencers
- [ ] **A1 (Monotonic Stack — Next Peak Stress):** Compute steps until next strictly higher vibration peak in $O(n)$.
- [ ] **A2 (Merge & Intersect Intervals — Ground-Station Passes):** Merge total visibility and compute exact dual-station handoff overlaps in $O(n \log n)$.
- [ ] **B1 (Typestate vs. `std::variant` vs. Runtime FSM):** Rust `Igniter<Disarmed>` -> `Igniter<Armed>` -> `Igniter<Fired>` (compile-time enforcement) vs. C++20 `std::variant` state machine vs. Python transition tables.

### Day 06 — Launch Sequencer, Watchdog & Error Taxonomy
- [ ] **C1 (Deterministic Launch Safety Sequencer):** Pre-arm checks, arming timeout, universal `Abort` transition, immutable transition log.
- [ ] **C2 (Watchdog Timer FSM):** Transition to `SafeMode` if heartbeat gap exceeds $\Delta t_{\max}$, tested under simulated clock jumps and dropped ticks.
- [ ] **D06 (Sabotage Audit & Whiteboard):** Catch boolean-flag anti-patterns (`is_armed=False, is_fired=True`); draw complete FSM guard diagram; 150-word defense.

### Day 07 — Week 1 Bridge: C/Modern C++ RAII, Raw Pointers & CI Gate
- [ ] **C/C++ Mechanics Bridge:** Build a fixed-header binary packet parser in raw `C17` (`malloc`/`free`, checked pointers) and refactor to Modern `C++20` (RAII `std::unique_ptr`, `std::span`, `Rule of Zero`); verify zero leaks under `ASan` and `Valgrind`.
- [ ] **Week 1 Review Gate:** Run `pytest`, `mypy`, `cargo clippy -- -D warnings`, and `g++ -Wall -Wextra -Werror` across Days 01–07; log initial evidence in [03_MASTERY_LEDGER.md](03_MASTERY_LEDGER.md).

---

## Week 2 (Days 08–14): Ring Buffers, Root-Finding, ODEs & Stability

### Day 08 — Binary Search on Physics & Fixed-Capacity Ring Buffers
- [ ] **A1 (Binary Search on Answer):** Minimum propellant tank / battery capacity for $D$ burn cycles in $O(n \log(\text{sum}))$.
- [ ] **A2 (Bitonic Peak-Finding):** Locate peak nozzle pressure index in $O(\log n)$.
- [ ] **B1 (Ring Buffer from Scratch — `C`, `Rust`, `Python`):** Implement fixed-capacity `RingBuffer<T>` *without* `VecDeque`/`deque`; handle full/empty disambiguation (`count` vs. 1-slot sentinel), `push_overwrite`, `pop_oldest`, and fuzz 50,000 random ops against a reference oracle.

### Day 09 — Flight Data Recorder, Sliding Median & $O(1)$ Latency Benchmark
- [ ] **C1 (Black-Box FDR + Sliding Median Filter):** Bounded telemetry FDR + dual-heap/sorted-window IMU spike filter.
- [ ] **C2 ($O(1)$ Push Latency Benchmark):** Benchmark `list.pop(0)` vs. `collections.deque` vs. `RingBuffer` in Python, and `Vec::remove(0)` vs. `RingBuffer` in Rust/C++ over $10^6$ pushes.
- [ ] **D09 (Sabotage Audit):** Catch `head == tail` empty/full collision, `usize` underflow in `(tail - 1) % cap`, and $O(n^2)$ `list.pop(0)`.

### Day 10 — Root-Finding, Quadrature & Numerical Stability Lab
- [ ] **A1 (Safeguarded Newton-Raphson):** Hybrid Newton + Bisection fallback on ill-conditioned/transcendental equations (e.g., area-Mach relation).
- [ ] **A2 (Adaptive Simpson Quadrature):** Integrate thrust curves $T(t)$ to compute total impulse $I_{\text{tot}}$ within $\epsilon = 10^{-8}$.
- [ ] **Stability Lab:** Demonstrate RK4 region-of-absolute-stability failure on a stiff decay equation $y' = -1000 y$ when $\Delta t$ violates the stability bound.

### Day 11 — Zero-Allocation ODE Closures & 2-Body Orbital Propagator
- [ ] **B1 (Zero-Allocation Derivative Callbacks):** Compare `FnMut(f64, &[f64], &mut [f64])` buffer reuse (Rust) and template functors (`C++`) against per-step heap allocations (`Python`/`Vec`).
- [ ] **C1 (2-Body Orbital Propagator):** Propagate 10 elliptical LEO orbits ($\mu = 3.986004418 \times 10^{14}\ \text{m}^3/\text{s}^2$) using Forward Euler, Symplectic Euler, and RK4; quantify energy drift $\Delta E / E_0$ and angular-momentum drift $\Delta h / h_0$.

### Day 12 — Sounding Rocket Ascent & Max-Q Simulation
- [ ] **C2 (1D Variable-Mass Sounding Rocket Ascent):** Couple Day 02 ISA density drag, $g(h)$, thrust, and $\dot{m}$ until apogee; compute peak dynamic pressure $\text{max-}Q = \max(\frac{1}{2}\rho v^2)$ in Python, Rust, and C++.
- [ ] **D12 (Sabotage Audit & Whiteboard):** Catch Forward Euler energy blow-up, RK4 $k_2/k_3$ evaluated at $t$ instead of $t + \Delta t/2$, and $1/r^2$ vs. $\mathbf{r}/\|\mathbf{r}\|^3$; derive $\epsilon = v^2/2 - \mu/r$.

### Day 13 — Binary Min-Heap, K-Way Merge & CMake Sanitizer Pipeline
- [ ] **A1 (Binary Min-Heap from Scratch):** Array-backed generic heap (`push`, `pop`, $O(N)$ Floyd `heapify`) with zero stdlib heaps.
- [ ] **A2 (K-Way Telemetry Merge & Top-K Faults):** Merge $K$ sorted streams in $O(N \log K)$ and track Top-$K$ severity faults.
- [ ] **C++ CMake Gate:** Configure a clean `CMakeLists.txt` toggling `-O3 -DNDEBUG` vs. `-O1 -g -fsanitize=address,undefined` and run `ctest`.

### Day 14 — Week 2 Consolidation & Sabotage Audit
- [ ] **Audit & Defense:** Complete any unfinished Week 2 adversarial tests, run `MODE 4` sabotage audit on a mixed-integrator module, and deliver a 150-word IELTS defense comparing symplectic vs. RK4 integration.

---

## Week 3 (Days 15–21): Spatial Indexing, HAL, Graphs & $O(1)$-RAM Streaming

### Day 15 — Arena KD-Trees & 3D Spatial Grid Hashing
- [ ] **B1 (Arena Tree vs. Recursive Objects):** Build a flat `Vec<KdNode>` / `std::vector<KdNode>` with `Option<usize>` / `int32_t` indices (zero `Box`/`Rc`) vs. Python `__slots__` objects; measure RSS and traversal time.
- [ ] **C1 (3D Uniform Spatial Grid Hash):** Partition 3D space into cells of width $R$ and return all pairs within collision radius $R$ in $O(N)$ average time.

### Day 16 — Orbital Debris Conjunction Screener
- [ ] **C2 (KD-Tree Nearest Neighbor & Radius Search):** Screen $50{,}000$ 3D debris positions; `corroborate (confirm with independent evidence)` 100% agreement with brute-force $O(N^2)$ on a $2{,}000$-body subset and benchmark speedup.
- [ ] **D16 (Sabotage Audit):** Catch missing far-branch check (`|split - query| < best_dist`) and Rust `f64` `partial_cmp().unwrap()` `NaN` panic; derive $O(N)$ `heapify` bound.

### Day 17 — Knapsack, Pin-Mux Backtracking & Dispatch Cost
- [ ] **A1 (0/1 Payload & Power Knapsack):** Optimize `(mass_kg, power_w, science_value)` under dual caps via DP / branch-and-bound.
- [ ] **A2 (Constraint-Satisfying Pin-Mux Backtracking):** Assign SPI/I2C/UART/PWM peripherals to MCU pins without alternate-function conflicts.
- [ ] **B1 (Static vs. Dynamic Dispatch Benchmark):** Compare Rust generics vs. `&mut dyn` vs. enum dispatch over $10^7$ sensor reads, alongside C++ templates vs. `virtual` and Python `Protocol` vs. `ABC`.

### Day 18 — Pluggable Sensor HAL & Triple-Modular Redundancy (TMR)
- [ ] **C1 (Pluggable Sensor HAL — VIGIL-X / Avionics):** `Barometer` and `Imu` interfaces with `IdealSim`, deterministic XorShift64 `NoisySim`, and `FaultInjected` (dropout, stuck value, spike).
- [ ] **C2 (Aerospace TMR Voter):** Isolate a diverging sensor via median/tolerance voting while sustaining safe output from the remaining two.
- [ ] **D18 (Sabotage Audit):** Catch per-tick `Box::new` heap churn and non-reproducible `rand::random()` in unit tests; explain 2-simultaneous-fault TMR limits.

### Day 19 — Grid BFS/DFS & $O(1)$-RAM 200 MB Propulsion Streaming
- [ ] **A1 (Multi-Source BFS Distance Field):** Exact Manhattan/Chebyshev distance to nearest obstacle on a 2D occupancy grid in $O(R \cdot C)$.
- [ ] **A2 (Iterative DFS Connected Components):** Region labeling on $1000 \times 1000$ grids without recursion-stack overflow.
- [ ] **B1 + C1 + C2 (200 MB Log Generator & Welford Streaming):** Stream $\ge 2{,}000{,}000$ propulsion rows `(timestamp_us, chamber_bar, thrust_n, wall_temp_k)` using a **single reused `String`/line buffer** (`Rust`/`C++`) vs. Python generators (`<30 MB` peak RAM) to compute Welford online mean/variance/z-score anomalies.

### Day 20 — Dijkstra, A* Pathfinding & Arena DAG Scheduler
- [ ] **A1 (Dijkstra vs. A* Planner):** Weighted 2D grid with $\sqrt{2}$ diagonals and obstacle inflation; verify A* expands strictly fewer nodes than Dijkstra with identical optimal cost.
- [ ] **A2 (Topological Sort & Cycle Path Recovery):** Kahn's algorithm + 3-color DFS printing the exact cycle on dependency loops.
- [ ] **B1 (Index-Backed Arena DAG):** `NodeId(usize)` into `Vec<TaskNode>` (`Rust`/`C++`) vs. Python `dict` graph.

### Day 21 — Launch Critical-Path Scheduler, Fault Propagation & **14-Day Rebuilds (Days 01–07)**
- [ ] **C1 + C2 (Launch Countdown DAG & Cascading Faults):** Compute earliest/latest start, slack, critical path to $T_0$, and transitive `Blocked` propagation on subsystem failure.
- [ ] **D21 (Sabotage Audit):** Catch inadmissible A* heuristic ($h > h^*$), stale Dijkstra priority-queue entries, and naive one-pass variance $\frac{\sum x^2}{n} - \bar{x}^2$ cancellation.
- [ ] **14-Day Closed-Book Rebuilds (Batch 1):** Rebuild Day 02 Bitwise Packer + Day 04 CRC-16/Framer from a blank file without AI/notes.

---

## Week 4 (Days 22–28): Cache Coherency, Concurrency, Atomics & Async Telemetry

### Day 22 — CPU Cache Coherency, False Sharing & Deadlock Proofs
- [ ] **Prerequisite Lab (MESI & False Sharing):** Benchmark two threads incrementing adjacent `AtomicU64` counters on the same 64-byte cache line vs. `#[repr(align(64))]` / `alignas(64)` padded counters (`Rust` & `C++20`) using `perf stat -e cache-misses`.
- [ ] **A2 (Deadlock Prevention):** Build a reproducible lock-ordering deadlock test (behind a feature/test flag) and fix it via canonical `min(a,b) -> max(a,b)` acquisition.

### Day 23 — Lock-Free SPSC Ring Buffer (`Acquire`/`Release` + Cache Padding)
- [ ] **A1 (Lock-Free SPSC Queue — `Rust` & `C++`):** Implement single-producer single-consumer queue with `Acquire`/`Release` memory ordering AND **64-byte cache-line alignment (`#[repr(align(64))]` / `alignas(64)`) on `head` and `tail`** to eliminate false sharing; contrast with Python `threading.Lock` / `multiprocessing` shared memory.

### Day 24 — GIL vs. `Send`/`Sync` Scaling & Multi-Rate Sensor Fusion
- [ ] **B1 (1 vs. 4 Thread Scaling):** Run 1M-sample Monte Carlo dispersion across `Python threading` vs. `ProcessPoolExecutor` vs. `Rust std::thread::scope` vs. `C++ std::jthread`; record exact speedup ratios.
- [ ] **C1 (Multi-Rate Bounded Fusion Pipeline):** 3 producers (IMU 200 Hz, Baro 50 Hz, GPS 10 Hz) feeding a fusion consumer via bounded channels (`sync_channel` / `queue.Queue(maxsize)`) with clean shutdown draining.

### Day 25 — 2D Trajectory DP & Index-Linked LRU Cache
- [ ] **A1 (2D DP — Multi-Stage Rocket Fuel/Trajectory):** Minimum fuel path across discrete altitude/velocity bins with full path reconstruction.
- [ ] **A2 ($O(1)$ LRU Cache from Scratch):** Hash map + index-linked arena (no `OrderedDict`, no `Rc<RefCell>`).

### Day 26 — Async Event-Loop Hazards & Command Backoff Queue
- [ ] **B1 (Async Blocking Hazards):** Demonstrate `time.sleep` / CPU loop freezing Python `asyncio` coroutines and `std::sync::MutexGuard` deadlocking across `.await` (Rust); fix via non-blocking offloading.
- [ ] **C2 (Command Retry & Jittered Backoff):** Idempotent uplink dispatcher with sequence IDs, ACK matching, and bounded retries.

### Day 27 — Multi-Vehicle UDP Telemetry Receiver & Watchdog
- [ ] **C1 (Concurrent UDP Ground Ingestor):** Receive Day 04 binary packets from 10 simulated vehicles concurrently; track packet loss, CRC error rate, and trigger `CommsLost` after $>500\text{ ms}$ silence.

### Day 28 — Week 4 Audit & **14-Day Rebuilds (Days 08–14)**
- [ ] **D28 (Sabotage Audit):** Catch `Relaxed` atomic ordering bugs in SPSC queues, unpadded false sharing, and unbounded `mpsc::channel` OOM leaks.
- [ ] **14-Day Closed-Book Rebuilds (Batch 2):** Rebuild Day 08 `RingBuffer` + Day 11 Symplectic Euler/RK4 orbital propagator from blank files.

---

## Week 5 (Days 29–35): Fixed-Point DSP, OS Jitter & Closed-Loop HIL Control

### Day 29 — OS Jitter Profiling Prerequisite & Token-Bucket Rate Limiter
- [ ] **Prerequisite Lab (OS Scheduling Jitter):** Measure p50, p99, and max loop jitter at 500 Hz / 1 kHz using `time.monotonic_ns()` (Python), `std::time::Instant` (Rust), and `clock_gettime(CLOCK_MONOTONIC)` (C/C++); inspect scheduling switches with `perf`.
- [ ] **A2 (Token Bucket Rate Limiter):** Deterministic `allow(now_ns)` actuator/downlink limiter.

### Day 30 — Fixed-Point Q16.16 Engine (No-FPU Embedded Drill)
- [ ] **A1 (Q16.16 Arithmetic — `C17`, `Rust`, `Python`):** Integer-only `add`, `sub`, `mul` (`i64` intermediate!), `div`, and LUT+linear-interpolated `sin_q16`; verify error $< 10^{-3}$ vs. `f64`.

### Day 31 — 2nd-Order Butterworth Biquad Filter
- [ ] **C1 (Biquad Low-Pass Filter):** Implement discrete anti-aliasing / IMU vibration filter in C, Rust, and Python; sweep frequencies from $0.1 f_c$ to $10 f_c$ and verify attenuation slope.

### Day 32 — Discrete PID with Anti-Windup & Derivative-on-Measurement
- [ ] **C2 Part 1 (Controller Core):** Implement discrete PID with clamping/back-calculation anti-windup and derivative-on-measurement (`-dy/dt`, zero setpoint derivative kick).

### Day 33 — Closed-Loop Hover Plant & Fault-Injection HIL Metrics
- [ ] **C2 Part 2 (Plant + Automated Step Metrics):** Couple Day 32 PID to a 1D hover plant; auto-compute rise time, % overshoot, 2% settling time, steady-state error, and inject sensor dropout + actuator saturation.

### Day 34 — C/C++ ↔ Python HIL Test Harness & Docker Reproducibility
- [ ] **HIL Harness:** Drive the compiled C/C++ or Rust Q16.16/PID controller from a Python test suite via `ctypes`/subprocess; package deterministic test run in a minimal `Dockerfile`.

### Day 35 — Week 5 Audit & **14-Day Rebuilds (Days 15–21)**
- [ ] **D35 (Sabotage Audit):** Catch `de/dt` derivative kick, integrator windup under saturation, and `i32 * i32` overflow in fixed-point multiply.
- [ ] **14-Day Closed-Book Rebuilds (Batch 3):** Rebuild Day 16 KD-Tree radius search + Day 19 Welford streaming stats from blank files.

---

## Week 6 (Days 36–42): Sparse Linear Algebra, CFD/Thermal V&V & SoA HPC

### Day 36 — Sparse CSR `SpMV`, Cache-Blocked Matmul & Roofline
- [ ] **A1 (CSR Matrix & `SpMV`):** Construct Compressed Sparse Row (`values`, `col_idx`, `row_ptr`) from triplets and verify $y = Ax$ against dense multiplication (`Python`, `Rust`, `C++`).
- [ ] **A2 (Cache-Blocked Dense Matmul $512 \times 512$):** Benchmark naive `ijk` vs. `ikj` vs. tiled $B \times B$ in `Rust --release` and `C++ -O3`; compute Roofline arithmetic intensity ($\text{FLOPs/Byte}$).

### Day 37 — Contiguous Stride-1 Indexing & Thomas Tridiagonal Solver (TDMA)
- [ ] **B1 (Flat Array Stride-1 vs. Nested Lists):** Measure row-major vs. column-major stride misses with `perf stat`.
- [ ] **C1 Part 1 (TDMA Solver):** Implement $O(N)$ Thomas algorithm for tridiagonal systems; verify against brute-force dense solve.

### Day 38 — SPD Verification Prerequisite & Conjugate Gradient Solver
- [ ] **Prerequisite + C1 Part 2 (Conjugate Gradient):** Explicitly verify symmetry ($A = A^T$ within $\epsilon$) and positive-definiteness (Gershgorin / pivot sign check) before running CG; implement CG using Day 36 CSR `SpMV` and study iteration count vs. condition number $\kappa(A)$.

### Day 39 — 1D Transient Nozzle Wall Thermal Solver (FTCS vs. Crank-Nicolson)
- [ ] **C2 Part 1 (Thermal PDE Solver):** Solve $\frac{\partial T}{\partial t} = \alpha \frac{\partial^2 T}{\partial x^2}$ with Explicit FTCS (demonstrate CFL blow-up at $r = \alpha\Delta t/\Delta x^2 > 0.5$) vs. Implicit Crank-Nicolson.
- [ ] **Stability vs. Oscillation Check:** Explicitly demonstrate that although Crank-Nicolson is **unconditionally stable** by von Neumann analysis, large $r$ causes **non-physical high-frequency oscillations** on sharp initial/boundary discontinuities (unless Rannacher startup / backward Euler damping is used).

### Day 40 — Richardson Extrapolation & ASME V&V 20-2009 GCI
- [ ] **C2 Part 2 (Grid Convergence Study):** Run the thermal solver on 3 systematically refined grids ($h, 2h, 4h$); compute observed order of accuracy $p$, Richardson Extrapolation, and **ASME V&V 20-2009 Grid Convergence Index (GCI)**.

### Day 41 — AoS-to-SoA Refactor & `perf` Flamegraph Optimization
- [ ] **B1 (AoS vs. SoA Profiling):** Profile Day 11/16 particle loops (`cProfile`/`tracemalloc` in Python, `perf` flamegraph on `Rust --release` & `C++ -O3`). Refactor `Vec<Particle>` (AoS) to `Particles { xs, ys, ... }` (SoA) and verify $\ge 5\times$ speedup.

### Day 42 — Week 6 Audit & **14-Day Rebuilds (Days 22–28)**
- [ ] **D42 (Sabotage Audit):** Catch $O(N^3)$ dense inversion on tridiagonal systems, unverified non-SPD inputs to CG, Crank-Nicolson ringing missed by naive max-norm tests, and debug-mode benchmarking.
- [ ] **14-Day Closed-Book Rebuilds (Batch 4):** Rebuild Day 23 cache-padded SPSC queue from a blank file.

---

## Week 7 (Days 43–49): Separated FEM, Quaternions/MEKF, Propulsion, FFI & AeroPulse

### Day 43 — Partial-Pivoting Gaussian Elimination, Load Envelope & **2D Axial Truss FEM**
- [ ] **A1 (Dense Solver):** Gaussian elimination $Ax = b$ with partial pivoting and explicit singular/near-zero pivot detection (`Rust`, `C++`, `Python`).
- [ ] **A2 (Sweep-Line Load Envelope):** Maximum combined moving-load coordinate along a beam in $O(N \log N)$.
- [ ] **C1 Part A (2D Axial Truss FEM — Separated):** Assemble 2-DOF/node $[u_x, u_y]$ bar stiffness matrices $K_e$, apply pin/roller BCs, solve $Ku = F$, compute axial stress, yield safety factor, and Euler buckling $P_{cr} = \pi^2 EI / (KL)^2$.

### Day 44 — **Euler-Bernoulli Beam FEM** & ASME Y14.5 Tolerance Stack-Up
- [ ] **C1 Part B (Euler-Bernoulli Beam FEM — Separated):** Assemble 2-DOF/node $[w, \theta]$ beam elements using cubic Hermite shape functions, apply cantilever/clamped BCs, and validate tip deflection against analytical $\delta = FL^3/(3EI)$ (`<1e-6` error).
- [ ] **C2 (ASME Y14.5 Tolerance Stack-Up):** Compute nominal gap, worst-case bounds, RSS statistical $3\sigma$ bounds, and Monte Carlo assembly failure probability.

### Day 45 — Quaternion $SO(3)$ Engine & Overlapping Allan Variance
- [ ] **A1 (Quaternion Algebra & $SO(3)$):** Unit multiplication $q_1 \otimes q_2$, conjugate, vector rotation, small-angle $\exp(\frac{1}{2}\delta\theta)$, and rotation matrix conversion verifying $\det(R)=1, R^TR=I$.
- [ ] **A2 (Overlapping Allan Variance):** Extract Angle Random Walk and Bias Instability from a static gyro stream across decade clusters $\tau$.

### Day 46 — Error-State MEKF & B-Dot Magnetorquer
- [ ] **C2 (3-DOF Multiplicative Quaternion EKF + B-Dot):** Implement one complete MEKF predict/update step (`q_hat`, $3\times 3$ attitude error covariance `P`, gyro bias) fusing gyro + vector observations (singularity-free at $\pm 90^\circ$ pitch), plus 1D B-dot detumble law.

### Day 47 — Laval Nozzle/Bartz Heat Flux & Python↔Rust/C++ Batch Native FFI
- [ ] **C1 (Quasi-1D Laval Nozzle + Rankine-Hugoniot + Bartz):** Solve subsonic/supersonic Mach distribution from $A(x)/A^*$, detect normal shock jumps, and compute Bartz convective wall heat flux.
- [ ] **B1 (Native Batch FFI — `cdylib` / `extern "C"`):** Expose Day 11 RK4 or Day 36 CSR `SpMV` via `#[no_mangle] pub extern "C"` (`Rust`) and `extern "C"` (`C++`) to Python `ctypes` (zero external deps, batch arrays—no per-step FFI calls!). Benchmark $>20\times$ speedup over pure Python.

### Day 48 — **AeroPulse Capstone Part 1** (Zero AI — Architecture, Engine & Fault Suite)
- [ ] **Deliverables (`Python` + `Rust` + `C++` FFI optional):**
  - `ARCHITECTURE.md`: Data-flow diagram, binary packet/log format, error taxonomy, memory budget.
  - Core Engine: Day 04 CRC-16 codec + append-only indexed flight log + Day 46 MEKF & Day 19 Welford anomaly detector + Day 27 concurrent UDP receiver (`record`, `replay --speed 2x`, `inspect --anomalies`, `bench`).
  - Adversarial Suite: Verify zero panics on truncated mid-frame logs, 5% random bit flips, non-finite/out-of-order timestamps, and simulated sensor dropouts.

### Day 49 — **AeroPulse Capstone Part 2**, Final Benchmarks & **14-Day Rebuilds (Days 29–35)**
- [ ] **Verification & Benchmarks:** Clean `cargo fmt --check`, `cargo clippy --all-targets -- -D warnings`, `cargo test --release`, `pytest`, `mypy`, and C/C++ `ASan`/`UBSan`; write `BENCHMARK.md` (frames/sec, p99 latency, peak RSS across Python vs. Rust vs. Python+Native Batch FFI).
- [ ] **Capstone Sabotage Audit & Proof Bullets:** Hunt $\ge 3$ planted safety/numerical/concurrency flaws in a competing AeroPulse module + write 3 strictly `[PROVEN]` CV bullets from measured outputs.
- [ ] **Final IELTS Defense & Rebuild Batch:** 3-min spoken + 200-word written defense of AeroPulse; complete Day 30 Q16.16 + Day 32 anti-windup PID 14-day closed-book rebuilds.
