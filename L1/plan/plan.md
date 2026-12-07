# L1: 18-Day Master-Level Comparative Python & Rust Plan

> **Scope**: Level 1 (L1) — **108+ graded exercises** across 18 days to take you from fundamentals to master-level fluency in **Python 3.13+** (`L1/PYTHON/`) and **Rust 1.100.1** (`L1/RUST/`).
> **Design**: Every day has **4 Mandatory Tracks** (6 exercises/day) built **without AI first**:
> - **Track A (2 Timed Coding Interview & Systems/DSA Drills/Day, 25–40 min each)**: Exact algorithmic, bit-level, memory, concurrency, and numerical patterns asked at NVIDIA, SpaceX, Rocket Lab, Tesla, Boston Dynamics, Figure, Apple, DeepMind, and Ansys.
> - **Track B (1–2 Deep Python↔Rust Mechanics Drills/Day)**: Ownership, lifetimes, zero-copy slices, typestate, arenas, traits/protocols, iterators, `Send`/`Sync`/GIL, lock-free atomics, SoA memory layout, and FFI.
> - **Track C (2 Hardware, Product-Dev & R&D Kernels/Day)**: Real kernels feeding your 3 Flagship Products (**JASTRIX CFD**, **VIGIL-X Robot**, **Aerospace Hardware + FEM Suite**) and 7 Rare Skills (CFD/HPC, Physical AI, Propulsion, Embedded/HIL, FEM/GD&T, MHD/Cryo, 6-DOF GNC/MEKF).
> - **Track D (1 "Correct the AI" Audit + Whiteboard Derivation + IELTS Defense/Day)**: Catch subtle AI bugs, derive governing equations/invariants by hand, and write a 150-word Band 8+ technical defense.

---

## Daily Operating Protocol

1. **Paper Spec (20 min, No AI)**: Write `spec.md` with units, invariants, failure modes, and Big-O time/space complexity.
2. **Track A Timed Drills (50–80 min, No AI)**: Implement in **both** Python and Rust (zero external packages). Alternate who goes first (Odd days: Python first; Even days: Rust first).
3. **Tracks B & C Dual Build + Adversarial Tests (2–3 hrs, No AI)**: Build and verify against analytical formulas, brute-force oracles, `NaN`/`Inf`, overflow, empty/malformed inputs, `cargo clippy --all-targets -- -D warnings`, and Python type checks.
4. **Track D Audit & IELTS (30 min)**: Ask AI for a competing solution (using `../README.md`), hunt down every planted/natural flaw without running it first, prove each bug with a failing test, then write & speak your 150-word IELTS technical summary.

---

## Phase 1: Foundations, Memory, Bit-Level Framing & State Safety (Days 1–3)

### Day 01 — Units, Precision, Two-Pointers & Ownership Foundations
- **Track A (Coding Interviews)**:
  - **A1 (Two Pointers — Telemetry Gap Compressor)**: Given a sorted array of valid sensor timestamps and corrupted sentinel values (`-1`), compact valid readings in-place in $O(n)$ time and $O(1)$ extra space, returning the new logical length.
  - **A2 (Prefix Sums & Difference Array — Thrust Profile Query)**: Given $N$ flight phases and $Q$ range updates `[start_t, end_t, delta_thrust]`, compute the exact thrust array in $O(N + Q)$ time (no $O(N \cdot Q)$ nested loops), then answer range impulse queries in $O(1)$.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Unit Newtypes vs. Frozen Dataclasses)**: Model `VehicleState { altitude_m, velocity_mps, pitch_rad, mass_kg }`. In Rust, enforce zero-cost compile-time units (`struct Meters(f64);`, `Radians(f64)`) so `Meters + Radians` fails to compile. In Python, use `@dataclass(frozen=True, slots=True)` with finite-number validation.
  - **B2 (Aliasing & Mutation Trap)**: Implement batch state propagation. Demonstrate in Python how shallow list aliasing silently mutates historical logs, and how Rust's exclusive `&mut` vs shared `&` prevents data aliasing at compile time.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (ISA Standard Atmosphere)**: Implement the International Standard Atmosphere (troposphere 0–11 km, lower stratosphere 11–20 km, upper stratosphere 20–32 km) returning $T$ (K), $P$ (Pa), $\rho$ ($\text{kg/m}^3$), and speed of sound $a$ (m/s). Reject negative, $>85\text{ km}$, `NaN`, and `Inf` altitudes cleanly.
  - **C2 (IEEE-754 Numerical Safety Guard)**: Implement Kahan compensated summation vs naive summation for integrating $10^7$ small accelerometer increments (`1e-5`), measuring drift in both languages.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch Python mutable default args (`log=[]`), `a == b` float equality in tests, and Rust `.clone()` spam instead of `&VehicleState`.
  - **Whiteboard & IELTS**: Derive $P(h)$ for an isothermal vs constant-lapse-rate atmospheric layer; 150-word defense of compile-time unit newtypes (cite Mars Climate Orbiter).

### Day 02 — Sliding Windows, Bitwise Registers & Zero-Copy Avionics Framing
- **Track A (Coding Interviews)**:
  - **A1 (Sliding Window — Max Energy Burst)**: Given a sensor power array $P[0..n]$ and battery window $W$ (or max thermal energy budget $E_{max}$), find the longest contiguous flight interval with total energy $\le E_{max}$ in $O(n)$ time.
  - **A2 (Bit Manipulation — Embedded IMU/CAN Register Packer)**: Given bit-field specs (`status: 3 bits`, `mode: 2 bits`, `error_code: 5 bits`, `accel_raw: signed 14-bit two's complement`, `crc_parity: 8 bits`), pack and unpack a `u32` hardware register using only bitmasks/shifts—handling negative two's complement sign-extension accurately.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Zero-Copy Borrowing vs. `memoryview`)**: Parse a 50 MB buffer of fixed binary frames using `&[u8]` slices in Rust and `memoryview` + `struct.unpack_from` in Python; benchmark against naive copying (`Vec<u8>` clones / `bytes` slicing) and measure peak RSS memory.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (CRC-16/CCITT-FALSE from Scratch)**: Implement bitwise CRC-16 (`poly=0x1021, init=0xFFFF`) without lookup tables first, then optimize with a 256-entry lookup table (`const` in Rust); verify against `b"123456789" -> 0x29B1`.
  - **C2 (MAVLink/CCSDS Binary Stream Framer)**: Decode `[SYNC 0xAA55][MSG_ID 1B][LEN 1B][PAYLOAD LEN B][CRC16 2B]` from a stream containing leading garbage bytes, corrupted CRCs, false sync bytes inside payloads, and truncated tail frames. Never panic or crash.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch off-by-one slice bounds, `u8`->`usize` overflow bugs, panicking `buf[idx..idx+len]` indexing in Rust, and uncaught `struct.error` in Python.
  - **Whiteboard & IELTS**: Explain two's-complement sign extension in firmware drivers; 150-word summary on zero-copy frame parsing.

### Day 03 — Monotonic Stacks, Intervals, ADTs & Typestate Flight Sequencers
- **Track A (Coding Interviews)**:
  - **A1 (Monotonic Stack — Structural Load / Next Peak Stress)**: Given stress/vibration readings at $N$ time steps, for every step $i$ compute how many steps until the next strictly higher peak occurs in $O(n)$ time.
  - **A2 (Merge & Intersect Intervals — Ground-Station Pass Windows)**: Given satellite visibility windows for two ground stations `A` and `B`, compute both the merged total coverage duration and the exact overlap windows for dual-station handoff in $O(n \log n)$.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Typestate Pattern vs. Runtime State Validation)**: In Rust, implement `Igniter<Disarmed>`, `Igniter<Armed>`, `Igniter<Fired>`, `Igniter<Fault>` using zero-sized marker structs so calling `.fire()` on `Igniter<Disarmed>` is a **compile error**. In Python, implement strict transition tables raising typed exceptions.
  - **B2 (Structured Error Taxonomy)**: Build a library error enum (`SensorTimeout`, `CrcMismatch`, `InvalidTransition`, `OutOfBounds`) with zero `.unwrap()`/`.expect()` in Rust and zero bare `except:` in Python.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Deterministic Launch/Drone Safety Sequencer)**: Implement pre-arm checks (battery voltage, IMU calibration, range safety), arming timeout, abort transition from *any* state, and an immutable transition audit trail.
  - **C2 (Watchdog Timer State Machine)**: Model a hardware/software watchdog that transitions to `SafeMode` if no valid heartbeat arrives within $\Delta t_{max}$, tested under simulated clock jumps and missed ticks.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch AI modeling states with multiple booleans (`is_armed: bool, is_fired: bool`) that permit illegal states (`is_armed=False, is_fired=True`).
  - **Whiteboard & IELTS**: Draw the complete FSM transition diagram with guard conditions; 150-word comparison of compile-time typestate vs runtime exceptions.

---

## Phase 2: Ring Buffers, Numerical Physics & Spatial Algorithms (Days 4–6)

### Day 04 — Binary Search on Physics, Ring Buffers & Fixed-Memory Embedded Buffers
- **Track A (Coding Interviews)**:
  - **A1 (Binary Search on Monotonic Answer — Minimum Thruster/Battery Capacity)**: Given a sequence of mission maneuver delta-V/energy costs and a maximum number of burn/charge cycles $D$, find the minimum propellant tank / battery capacity $C$ in $O(n \log(\text{sum}))$ using binary search on the answer.
  - **A2 (Rotated / Peak-Finding Sensor Array)**: Find the peak pressure index in a noisy unimodal nozzle/sensor profile (bitonic array) in $O(\log n)$ without linear scanning.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Fixed-Capacity Ring Buffer from Scratch)**: Implement `RingBuffer<T>` with fixed capacity $N$ **without** `VecDeque` or `collections.deque`. Handle full/empty disambiguation (`count` vs 1-slot sentinel), `push_overwrite`, `pop_oldest`, and ordered iteration. Fuzz against a reference deque across 50,000 random ops.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Black-Box Flight Data Recorder + Sliding Median)**: Build a bounded FDR storing telemetry frames + a dual-heap or sorted-window sliding-median IMU filter over window $W$ (rejecting single-sample spikes).
  - **C2 (O(1) Push Latency Benchmark)**: Benchmark `list.pop(0)` vs `collections.deque` vs your `RingBuffer` in Python, and `Vec::remove(0)` vs your `RingBuffer` in Rust over $1{,}000{,}000$ pushes.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch `head == tail` empty/full collision bug, `usize` underflow when computing `(tail - 1) % cap`, and `list.pop(0)` $O(n^2)$ trap.
  - **Whiteboard & IELTS**: Prove why circular indexing guarantees $O(1)$ worst-case push latency without heap reallocation; 150-word summary.

### Day 05 — Root-Finding, ODE Integrators & Astrodynamics / Rocket Ascent
- **Track A (Coding Interviews)**:
  - **A1 (Numerical Root-Finding — Bisection + Newton-Raphson)**: Implement a hybrid safeguarded Newton-Raphson solver (falls back to bisection if Newton steps outside bracket) and test it on ill-conditioned polynomials and transcendental equations.
  - **A2 (Adaptive Simpson / Trapezoidal Quadrature)**: Numerically integrate thrust-time curves $T(t)$ to compute total impulse $I_{tot} = \int T(t)\,dt$ within tolerance $\epsilon = 10^{-8}$.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Closures, Higher-Order Functions & Inlining)**: Write generic ODE integrators taking a derivative callback `f(t, y, dy_out)` in Python vs `F: FnMut(f64, &[f64], &mut [f64])` in Rust—measuring zero-allocation buffer reuse (`dy_out`) vs allocating a new `Vec`/`list` every sub-step.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (2-Body Orbital Propagator — Euler vs. Symplectic Euler vs. RK4)**: Simulate 10 LEO/elliptical orbits ($\mu = 3.986004418 \times 10^{14}\ \text{m}^3/\text{s}^2$). Quantify specific orbital energy drift $\Delta E / E_0$ and angular momentum drift $\Delta h / h_0$ for all 3 integrators.
  - **C2 (1D Variable-Mass Sounding Rocket Ascent)**: Integrate $h, v, m$ using thrust, Day 01 ISA atmospheric density drag, gravity $g(h)$, and propellant mass flow $\dot{m}$ until apogee; compute max-Q (peak dynamic pressure $q = \frac{1}{2}\rho v^2$).
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch Forward Euler energy explosion in orbits, RK4 evaluating $k_2, k_3$ at $t$ instead of $t + \Delta t/2$, and using $1/r^2$ instead of $\mathbf{r}/\|\mathbf{r}\|^3$.
  - **Whiteboard & IELTS**: Derive specific mechanical energy $\epsilon = \frac{v^2}{2} - \frac{\mu}{r}$ conservation and explain symplectic vs RK4 integration in 150 words.

### Day 06 — Heaps, K-Way Merge & 3D Spatial Indexing (Swarm / Debris Screening)
- **Track A (Coding Interviews)**:
  - **A1 (Binary Min-Heap from Scratch)**: Implement a generic binary min-heap (`push`, `pop`, `peek`, `heapify` in $O(N)$) backed by a flat array—no `heapq` or `BinaryHeap`.
  - **A2 (K-Way Merge & Streaming Top-K)**: Merge $K$ sorted telemetry streams by timestamp in $O(N \log K)$, and maintain Top-$K$ highest-severity fault events from an unbounded stream in $O(\log K)$ per event.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Arena Tree Layout vs. Recursive Objects)**: Build a 3D KD-Tree in Rust using a flat `Vec<KdNode>` with `Option<usize>` child indices (zero `Box`/`Rc<RefCell>`), and compare memory & traversal speed against Python object nodes (`__slots__`).
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (3D Uniform Spatial Grid Hash)**: Partition 3D space into cubic cells of width $R$ and return all body pairs within collision radius $R$ in $O(N)$ average time.
  - **C2 (KD-Tree Nearest Neighbor & Radius Conjunction Screener)**: Implement `nearest_neighbor` and `radius_search` over $50{,}000$ 3D orbital debris / swarm positions. Verify 100% agreement with brute-force $O(N^2)$ on a $2{,}000$-body subset and benchmark speedup.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch KD-tree pruning bug (skipping the far branch before checking `|split - query| < best_dist`) and `f64` `Ord` comparison panic (`partial_cmp().unwrap()` on `NaN`) in Rust heaps.
  - **Whiteboard & IELTS**: Derive $O(N)$ `heapify` complexity bound and explain CPU cache advantages of flat arena trees in 150 words.

---

## Phase 3: Abstractions, Backtracking, Graphs & Streaming (Days 7–9)

### Day 07 — Backtracking, Knapsack, Traits & Hardware Abstraction Layers (HAL)
- **Track A (Coding Interviews)**:
  - **A1 (0/1 Payload & Power Budget Knapsack)**: Given candidate spacecraft subsystems with `(mass_kg, power_w, science_value)` and strict mass + power caps, find the optimal subset via DP / branch-and-bound pruning.
  - **A2 (Backtracking — Constraint-Satisfying Pin-Mux / Bus Allocation)**: Assign $M$ peripherals (SPI, I2C, UART, PWM) to $N$ microcontroller pins subject to alternate-function compatibility constraints without conflicts.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Static vs. Dynamic Dispatch Benchmark)**: Compare Rust generics (`fn fuse<S: Imu>(imu: &mut S)`) vs trait objects (`&mut dyn Imu`) vs enum dispatch over $10^7$ sensor reads, alongside Python `typing.Protocol` vs `abc.ABC`.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Pluggable Sensor HAL — VIGIL-X / Avionics)**: Define `Barometer` and `Imu` traits/protocols (`read() -> Result<Sample, SensorError>`). Build `IdealSim`, `NoisySim` (deterministic LCG/XorShift64 PRNG), and `FaultInjected` (dropout, stuck-value, spike after $K$ calls).
  - **C2 (Triple-Modular Redundancy Voter)**: Implement a 3-sensor aerospace TMR voter that detects and isolates a diverging/faulty sensor via median/tolerance voting while continuing safe output from the remaining two.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch AI calling `Box::new` on every sensor tick or using `rand::random()` making unit tests non-reproducible.
  - **Whiteboard & IELTS**: Explain monomorphization vs vtable dispatch and TMR failure modes (2 simultaneous faults) in 150 words.

### Day 08 — Graph Search (BFS/DFS), Occupancy Maps & $O(1)$-RAM Log Streaming
- **Track A (Coding Interviews)**:
  - **A1 (Multi-Source BFS — Obstacle Inflation & Distance Field)**: Given a 2D occupancy grid (`0=free, 1=obstacle`), compute the exact Manhattan/Chebyshev distance from every free cell to the nearest obstacle in $O(R \cdot C)$ using multi-source BFS (core step for robot navigation costmaps!).
  - **A2 (DFS Connected Components — Region Labeling)**: Label all connected free regions and detect isolated unreachable pockets on a 2D grid using iterative DFS (no Python recursion-limit crash!).
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Zero-Allocation Line Streaming vs. Generators)**: Process a $>200\text{ MB}$ CSV telemetry log using Rust `BufReader::read_line` with a **single reused `String` buffer** (`.clear()`) vs Python `yield` generator chains—keeping peak RAM $< 30\text{ MB}$.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (200MB Propulsion Test-Stand Generator)**: Generate $\ge 2{,}000{,}000$ synthetic rows `(timestamp_us, chamber_bar, thrust_n, wall_temp_k)` with injected combustion-instability spikes.
  - **C2 (Welford Online Statistics & Streaming Anomaly Extractor)**: Compute running mean, variance, min, max, and z-score anomaly windows in a single $O(1)$-RAM pass without loading the file into memory.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch `.readlines()` / `.collect::<Vec<_>>()` OOM traps, recursive DFS stack-overflow on $1000\times 1000$ grids, and numerically unstable one-pass variance $\frac{\sum x^2}{n} - \bar{x}^2$ (catastrophic cancellation).
  - **Whiteboard & IELTS**: Derive Welford's online variance update and explain why recursive DFS fails on large grids in Python/Rust.

### Day 09 — Shortest Paths (Dijkstra / A*), Launch DAGs & Arena Graphs
- **Track A (Coding Interviews)**:
  - **A1 (Dijkstra & A* Planner — VIGIL-X Navigation)**: Implement Dijkstra and A* (Euclidean/Octile admissible heuristic) on a weighted 2D grid with diagonal moves ($\sqrt{2}$ cost) and obstacle inflation penalties. Verify A* expands strictly fewer nodes than Dijkstra while finding the exact optimal path cost.
  - **A2 (Topological Sort & Cycle Path Recovery)**: Implement Kahn's algorithm + DFS 3-color (`Unvisited/Visiting/Visited`) cycle detection that prints the exact cycle nodes if a dependency loop exists.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Index-Backed Arena DAG in Rust vs. Python Dict Graph)**: Solve Rust's graph-ownership challenge cleanly using `NodeId(usize)` indices into a `Vec<TaskNode>`. Compare ergonomics, cycle safety, and traversal speed with Python.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Launch Countdown Critical-Path Scheduler)**: Model a launch sequence DAG with task durations; compute earliest start, latest start, slack, and the **critical path** to $T_0$.
  - **C2 (Cascading Fault Propagation)**: When any subsystem check fails, mark all transitive downstream steps `Blocked` and verify no dependent ignition step can execute.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch inadmissible A* heuristic ($h > h^*$) breaking optimality, Dijkstra missing stale-entry check (`if cost > dist[u] { continue; }`), and `Rc<RefCell<Node>>` reference cycles leaking RAM.
  - **Whiteboard & IELTS**: Prove A* optimality under an admissible/consistent heuristic and explain arena indexing in Rust.

---

## Phase 4: Concurrency, Networking, Control & Embedded HIL (Days 10–12)

### Day 10 — Concurrency, Deadlock Proofs, Atomics & Lock-Free SPSC Ring Buffer
- **Track A (Coding Interviews)**:
  - **A1 (Lock-Free SPSC Ring Buffer — Embedded/Real-Time Interview Classic)**: Using atomic `head` and `tail` indices (and explicit memory ordering: `Acquire`/`Release` in Rust; compare with `threading.Lock` or `multiprocessing` shared memory in Python), implement a single-producer single-consumer queue where producer and consumer run on separate threads without mutexes in Rust.
  - **A2 (Deadlock Prevention — Deterministic Lock Ordering)**: Given $N$ workers acquiring pairs of shared subsystem locks `(a, b)`, write both a reproducible deadlock scenario (guarded behind a flag/test) and the canonical `min(a,b) -> max(a,b)` lock-ordering fix.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (GIL vs. `Send`/`Sync` Scaling Benchmark)**: Run a CPU-heavy 1M-sample Monte Carlo dispersion task across 1 vs 4 threads in Python (`threading` vs `ProcessPoolExecutor`) and Rust (`std::thread::scope`). Record exact speedup ratios.
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Multi-Rate Bounded Sensor Fusion Pipeline)**: Spawn 3 producer threads (IMU 200 Hz sim, Baro 50 Hz sim, GPS 10 Hz sim) pushing to a fusion thread via bounded channels (`sync_channel` / `queue.Queue(maxsize)`), measuring backpressure and clean shutdown draining.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch `Relaxed` ordering bugs in lock-free SPSC queues, unbounded `mpsc::channel()` OOM leaks, and Python `threading` expected to parallelize CPU math.
  - **Whiteboard & IELTS**: Explain Acquire/Release memory ordering vs `SeqCst` and why Python's GIL forces `multiprocessing` or native Rust/C extensions for CPU parallelism.

### Day 11 — Dynamic Programming, Async I/O & Telemetry Multiplexers
- **Track A (Coding Interviews)**:
  - **A1 (2D DP — Multi-Stage Rocket Fuel/Staging or Trajectory Cost)**: Given $N$ flight segments and discrete altitude/velocity bins (or staging options), compute the minimum fuel/cost path using dynamic programming with path reconstruction.
  - **A2 (LRU Cache from Scratch)**: Implement an $O(1)$ `get` / `put` LRU cache using a hash map + doubly linked index array (no `OrderedDict` in Python, no `Rc<RefCell>` cycles in Rust—use an index-linked arena!).
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Async Event Loop Hazards)**: Demonstrate in Python `asyncio` how a single synchronous `time.sleep` or blocking CPU loop freezes all other coroutines, and implement non-blocking yield/executor offloading cleanly (and in Rust, using non-blocking `TcpListener`/`UdpSocket` or state-machine polling).
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (Multi-Vehicle UDP Telemetry Receiver & Watchdog)**: Listen on localhost UDP for Day 02 binary packets from 10 simulated vehicles concurrently; track per-vehicle packet loss, CRC error rate, and trigger `CommsLost` if silent $> 500\text{ ms}$.
  - **C2 (Command Retry & Exponential Backoff Queue)**: Implement an idempotent uplink command dispatcher with sequence IDs, ACK matching, bounded retries, and jittered exponential backoff.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch `std::sync::MutexGuard` held across an `.await` point (deadlock in async executors) and blocking I/O inside `asyncio` tasks.
  - **Whiteboard & IELTS**: Explain cooperative vs preemptive multitasking and why async I/O scales for thousands of sockets without scaling CPU math.

### Day 12 — Fixed-Point DSP, Discrete PID & Hardware-in-the-Loop (HIL) Sim
- **Track A (Coding Interviews)**:
  - **A1 (Fixed-Point Q16.16 Arithmetic Engine — Bare-Metal No-FPU Interview)**: Implement Q16.16 `add`, `sub`, `mul` (using `i64` intermediate to prevent overflow!), `div`, and a LUT+linear-interpolation `sin_q16` using **only integer operations** (`i32`/`i64` in Rust, integer ops in Python). Verify max error $< 10^{-3}$ vs `f64` `sin`.
  - **A2 (Rate Limiter / Token Bucket)**: Implement a deterministic monotonic-clock rate limiter for actuator commands and telemetry downlinks (`allow(now_ns)`).
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Deterministic Fixed-Timestep Loop & Jitter Profiler)**: Run a 500 Hz / 1 kHz simulated control tick using `time.monotonic_ns()` vs `std::time::Instant`. Measure p50, p99, and max loop jitter (directly matching your Skill 2 `<200 us` jitter check!).
- **Track C (Hardware / Product / R&D Kernels)**:
  - **C1 (2nd-Order Biquad Low-Pass Digital Filter)**: Implement a discrete Butterworth biquad filter (anti-aliasing / IMU vibration rejection) and verify attenuation above cutoff $f_c$.
  - **C2 (Discrete PID + Anti-Windup + Closed-Loop Plant + Fault Injection)**: Couple PID (with clamping/back-calculation anti-windup and derivative-on-measurement) to a 1D drone/rocket hover plant. Auto-compute rise time, % overshoot, 2% settling time, steady-state error, and inject sensor dropout + actuator saturation faults.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch derivative kick (`de/dt` instead of `-dy/dt`), integrator windup under actuator saturation, and `i32 * i32` overflow in fixed-point multiply.
  - **Whiteboard & IELTS**: Explain derivative-on-measurement and anti-windup physically; defend why 1 kHz real-time loops require deterministic jitter bounds.

---

## Phase 5: HPC Solvers, FEM/Propulsion/GNC Kernels & `PyO3` FFI (Days 13–15)

### Day 13 — Sparse Matrices (CSR), Conjugate Gradient & 1D CFD/Thermal Solvers
- **Track A (Coding Interviews)**:
  - **A1 (Sparse CSR Matrix & `SpMV`)**: Implement Compressed Sparse Row (`values`, `col_idx`, `row_ptr`) construction from `(row, col, val)` triplets + matrix-vector multiply $y = Ax$. Verify against dense multiplication.
  - **A2 (Cache-Blocked Dense Matrix Multiplication)**: Implement naive `ijk` vs loop-reordered `ikj` vs tiled $B \times B$ matrix multiplication ($512\times 512$); measure cache-locality speedup in Rust (`--release`).
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Flat `Vec<f64>` 2D Indexing vs. Nested Lists)**: Measure stride-1 contiguous traversal vs row/column-major stride mismatches and eliminate bounds-check panics cleanly via iterators/slices.
- **Track C (Hardware / Product / R&D Kernels — Feeds Flagship 1 JASTRIX & Skill 1/3)**:
  - **C1 (Thomas Tridiagonal Solver + Conjugate Gradient Solver)**: Implement both $O(N)$ TDMA and iterative Conjugate Gradient (using your CSR `SpMV`!) for symmetric positive definite systems.
  - **C2 (1D Transient Nozzle Wall Thermal Solver + ASME V&V Grid Convergence)**: Solve $\frac{\partial T}{\partial t} = \alpha \frac{\partial^2 T}{\partial x^2}$ with Explicit FTCS (demonstrate CFL blow-up at $r > 0.5$) vs Implicit Crank-Nicolson. Run on **3 grids** ($h, 2h, 4h$) and compute **Richardson Extrapolation + ASME V&V 20-2009 Grid Convergence Index (GCI)**!
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch $O(N^3)$ dense inversion on tridiagonal systems, forgetting `r = alpha*dt/dx^2 <= 0.5` stability limit, and forgetting CG preconditioning/tolerance checks.
  - **Whiteboard & IELTS**: Derive the CFL stability criterion and explain Roofline arithmetic intensity ($\text{FLOPs/Byte}$) for Sparse CSR `SpMV`.

### Day 14 — Custom FEM Solver, GD&T Stack-Up, SoA Optimization & Profiling
- **Track A (Coding Interviews)**:
  - **A1 (Dense Linear Solver — Partial-Pivoting Gaussian Elimination)**: Implement $Ax = b$ with partial pivoting (handling near-zero pivots/singular matrices explicitly) from scratch.
  - **A2 (Interval / Sweep-Line — 1D Thermal/Structural Load Envelope)**: Given $N$ moving load segments along a beam $[a_i, b_i, w_i]$, compute the maximum combined load coordinate and total span envelope in $O(N \log N)$.
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (AoS vs. SoA Refactor & Profiling)**: Profile your Day 05 N-body or particle loop (`cProfile` + `tracemalloc` in Python, `cargo build --release` in Rust). Refactor Array-of-Structs (`Vec<Particle>`) to Struct-of-Arrays (`Particles { xs, ys, ... }`) and verify $\ge 5\times$ speedup.
- **Track C (Hardware / Product / R&D Kernels — Feeds Flagship 3 & Skill 5)**:
  - **C1 (2D Truss / Euler-Bernoulli Beam FEM Solver from Scratch)**: Assemble global stiffness matrix $K = \sum K_e$, apply Dirichlet boundary conditions (fixed/pinned supports), solve $Ku = F$ using A1, compute element axial/bending stresses, von Mises yield check, and Euler column buckling safety factor ($P_{cr} = \pi^2 EI / (KL)^2$). Validate against analytical cantilever $\delta = FL^3 / (3EI)$!
  - **C2 (ASME Y14.5 Worst-Case vs. RSS Tolerance Stack-Up)**: Implement a tolerance-chain calculator computing nominal gap, worst-case bounds, RSS statistical $3\sigma$ bounds, and assembly failure probability via Monte Carlo.
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch unpivoted Gaussian elimination failing when $A_{00} = 0$, singular unconstrained stiffness matrix (rigid-body mode missing boundary conditions!), and benchmarking Rust in debug mode.
  - **Whiteboard & IELTS**: Draw SFD/BMD for an indeterminate beam and explain why unconstrained FEM matrices are singular.

### Day 15 — Propulsion, Quaternion MEKF, MHD & `PyO3` / C-ABI Native Bridge
- **Track A (Coding Interviews)**:
  - **A1 (Quaternion Algebra & $SO(3)$ Normalization Engine)**: Implement unit quaternion multiplication $q_1 \otimes q_2$, conjugate, vector rotation $v' = q \otimes (0, v) \otimes q^*$, small-angle exponential map $\exp(\frac{1}{2}\delta\theta)$, and conversion to rotation matrix $R \in SO(3)$—verifying $\det(R)=1, R^T R = I$.
  - **A2 (Sliding Window Allan Variance — IMU Bias Characterization)**: Given a static gyro stream, compute overlapping Allan deviation $\sigma(\tau)$ across decade clusters $\tau$ to extract Angle Random Walk and Bias Instability (Skill 7 interview test!).
- **Track B (Python vs. Rust Mechanics)**:
  - **B1 (Rust `cdylib` / `PyO3` Batch Native Extension)**: Wrap your Day 05 RK4 propagator or Day 13 CSR `SpMV` / thermal solver as a native library callable from Python (`PyO3`/`maturin` if online, or Rust `#[no_mangle] pub extern "C"` `cdylib` + Python `ctypes` with zero external crates!). Benchmark: Pure Python vs Per-Step FFI vs Batched Native Kernel (target $>20\times$ speedup).
- **Track C (Hardware / Product / R&D Kernels — Feeds Skills 3, 6, 7 & Flagship 2)**:
  - **C1 (Quasi-1D Laval Nozzle + Rankine-Hugoniot Normal Shock + Bartz Wall Heat Flux)**: Given chamber $(P_0, T_0, \gamma)$ and nozzle area ratio $A(x)/A^*$, solve subsonic/supersonic Mach distribution, detect normal shock jump conditions, and compute Bartz convective wall heat flux.
  - **C2 (3-DOF Error-State Multiplicative Quaternion EKF Step + 1D B-Dot Magnetorquer)**: Implement one complete MEKF predict/update step (`q_hat`, 3x3 attitude error covariance `P`, gyro bias state) fusing simulated gyro + magnetometer/star-tracker vector observations (singularity-free at $\pm 90^\circ$ pitch!).
- **Track D (Correct the AI + Whiteboard + IELTS)**:
  - **AI Audit**: Catch naive additive quaternion update $q + \Delta q$ leaving $SO(3)$ manifold, FFI calls inside tight Python loops, and GIL not released during heavy Rust loops.
  - **Whiteboard & IELTS**: Explain why Euler angles suffer gimbal lock at $\pm 90^\circ$ and why MEKF uses a 4-element quaternion state with a **3-DOF** error covariance.

---

## Phase 6: End-to-End Flagship Mini-Product — "AeroPulse" (Days 16–18, Zero AI)

Build **AeroPulse**: a unified, production-grade **Flight Telemetry, GNC State-Estimator, Anomaly Detector & Replay Engine** combining **Rust Core (compute + framing + storage)** and **Python CLI/Analysis Orchestrator** (plus standalone pure-Python and pure-Rust binaries so both are verified end-to-end).

### Day 16 — Architecture Spec, Binary Log Store & Core Engine (No AI)
- **Deliverables**:
  - `ARCHITECTURE.md`: Data-flow diagram, binary packet & log file format, error taxonomy, memory budget, latency targets.
  - **Core Modules** (Python & Rust):
    1. Binary telemetry codec + CRC-16 (Day 02).
    2. Append-only flight log writer + binary-searched timestamp index reader (Day 04).
    3. Multiplicative Quaternion Attitude / State Estimator + Welford & sliding-window anomaly detector (Days 08 & 15).

### Day 17 — CLI, Concurrent UDP Receiver, Replay Engine & Fault-Injection Suite (No AI)
- **Deliverables**:
  - CLI commands: `record`, `replay --speed 2x`, `inspect --anomalies`, `bench`.
  - Concurrent UDP ground-station ingestor with per-vehicle watchdog (Day 11).
  - **Adversarial Test Suite** verifying zero panics/crashes on:
    - Truncated log file mid-frame
    - 5% random bit flips in payload & headers
    - Out-of-order / non-finite timestamps
    - Simulated sensor dropout + graceful shutdown under load

### Day 18 — Optimization, Python↔Rust Integration Report & Capstone AI Audit
- **Deliverables**:
  - Clean `cargo fmt --check`, `cargo clippy --all-targets -- -D warnings`, `cargo test --release`, and full Python test suite.
  - `BENCHMARK.md`: Quantified Python vs. Rust vs. Python+Rust-Batch-FFI table (frames/sec throughput, p99 latency, peak RSS memory).
  - **3 Quantified GitHub/CV Proof Bullets** grounded strictly in your measured benchmark numbers (ready to feed into Flagship 1/2/3 verification).
  - **Capstone "Correct the AI" Battle Test**: Have an AI rewrite or extend one AeroPulse module; catch $\ge 3$ subtle safety, numerical, or concurrency flaws and prove them with regression tests.
  - **Final IELTS Technical Defense (3 min spoken + 200-word written)**: Defend AeroPulse's architecture, memory model, and Python↔Rust boundary trade-offs at staff-engineer clarity.
