# L1: 49-Day Zero-to-Production Comparative Plan (`Python ↔ C ↔ Modern C++ ↔ Rust`)

> **Scope:** Horizon 1 (**Days 01–49 | 3 Stages**) — Calibrated for **Python Basics** + **Absolute Beginner in C, Modern C++, Rust & Linux Systems**. Builds true ground-zero fluency in 14 days without stalling, then escalates ruthlessly to interview-grade DSA, systems, and aerospace kernels (`parsimonious (efficient with minimal resources)` engineering).  
> **Non-Negotiable Rule:** Every `- [ ]` checkbox below is **strictly manual**. Never tick a box until tests pass, sanitizers are clean, and your `DEFENSE.md` oral defense succeeds.

---

## Weekly Pacing Schedules & Spike Weighting

**Mandatory Core Stack:** `Python 3.10+` + `C17` + `Modern C++20` + `Rust 1.100.1` + `MATLAB (.m verification)` + Daily Linux/GDB/ASan/UBSan/Valgrind/`perf`/Git CI.  
**Spike Weighting:** 70% **Spike A** (numerical kernels, cache/SoA optimization, sparse linear algebra, CFD/FEM, Python↔Rust/C++ FFI) + 30% **Spike B** (bit framing, typestate FSMs, lock-free queues, fixed-point Q16.16, closed-loop PID).

| Block | **20 hrs/week Track** *(Heavy BTech Weeks)* | **35 hrs/week Track** *(Break / Light Weeks)* | Daily Non-Negotiables |
| :--- | :--- | :--- | :--- |
| **Mon–Tue (2d)** | 2.5 hrs/day: Core Stage concept + comparative micro-build/DSA | 5.0 hrs/day: Core Stage concept + dual/triple-language build + sanitizers | 20 min/day IELTS vocab & spoken summary |
| **Wed–Thu (2d)** | 3.0 hrs/day: Systems/R&D kernel + analytical/unit tests | 5.5 hrs/day: Systems/R&D kernel + `perf`/cache profiling | `TICKET.md` spec BEFORE code (`MODE 1`) |
| **Fri (1d)** | 3.0 hrs: C/C++/Rust memory & FFI bridge + `gdb`/ASan | 5.0 hrs: C/C++/Rust bridge + FFI (`ctypes`/`cdylib`) + CI check | Zero `.unwrap()`, `-Wall -Wextra -Werror` |
| **Sat (1d)** | 4.0 hrs: Adversarial QA (`MODE 3`) + Track D Sabotage Audit (`MODE 4`) | 6.0 hrs: Full integration + benchmark comparison + Sabotage Audit | Prove bugs with failing tests first |
| **Sun (1d)** | 2.0 hrs: **14-Day Closed-Book Rebuilds** + Oral Defense + Ledger update | 3.0 hrs: **14-Day Closed-Book Rebuilds** + Whiteboard derivations + Rest | Manual `- [ ]` review only |

### Three-Stage Architecture
- [ ] **Stage 1 (Days 01–14) — True Beginner Ignition:** Zero-to-fluency boot ramp (`Python` upgrade -> `C` pointers/memory -> `C++` RAII/CMake -> `Rust` ownership/`Result`/traits).
- [ ] **Stage 2 (Days 15–32) — Global Interview DSA, Systems & Numerical Foundations:** High-frequency DSA, Linux/Git/GDB, AoS-to-SoA/`perf`, conditioning, linear algebra, multi-threading.
- [ ] **Stage 3 (Days 33–49) — Aerospace Kernels, Real-Time Concurrency & FFI Mastery:** Units, CRC-16 framing, typestate FSMs, cache-padded SPSC, Q16.16/PID, RK4/Symplectic, CSR+CG, Crank-Nicolson+GCI, Truss/Beam FEM, $SO(3)$ MEKF, Laval+FFI, **AeroPulse** capstone.

---

## Daily Engineering Loop (`Predict -> Clean-Room Code -> Adversarial QA -> Profile`)
1. **Spec & Mental Model (15–20 min):** Fill out `TICKET.md` (Genesis, Mechanism, Failure Mode, units, invariants, $O(\cdot)$ bounds). *(During Days 1–14, AI teaches core syntax & stack/heap mental model first—never solution code.)*
2. **Clean-Room Build (`MODE 1`):** Code from a blank file. Zero AI solution pasting.
3. **Adversarial QA & Sanitizers (`MODE 3`):** Break your code with `NaN`/`Inf`, boundary inputs, `ASan`/`UBSan`, `Valgrind`, `clippy`, `mypy`, and `perf`.
4. **Sabotage Audit (`MODE 4`) & IELTS Defense:** Hunt planted bugs, prove each with a failing test, and deliver a 150-word IELTS Band 8.5+ summary.

---

## STAGE 1 — True Beginner Ignition: Zero-to-Fluency Boot Ramp (Days 01–14)

> **Stage-1 Rule:** Every day teaches ONE foundational mechanism from scratch and ends with a real aerospace micro-build—never hollow toy loops. Pass Day 14 and **never linger in beginner tutorials**.

### Days 01–03: Python Engineering Upgrade + C Basics from Zero
- [ ] **Day 01 (`L1-D01-T01` — Python Upgrade & IEEE-754 Reality):**
  - *Learn:* Functions, modules, type hints (`mypy --strict`), `pytest`, stack vs. heap intuition, IEEE-754 floating-point machine epsilon (`(1 + x) - 1`).
  - *Micro-build:* **ISA Standard Atmosphere Calculator** (troposphere 0–11 km, stratosphere 11–32 km) returning $T, P, \rho, a$ in `Python` with `pytest` tests rejecting negative, $>85\text{ km}$, `NaN`, and `Inf` altitudes.
- [ ] **Day 02 (C From Absolute Zero):**
  - *Learn:* `gcc -std=c17 -Wall -Wextra -Werror`, `main`, primitive types (`int`, `double`, `size_t`, `stdint.h`), `sizeof`, `printf`, control flow, functions, `.h`/`.c` separation.
  - *Micro-build:* Port the **ISA Standard Atmosphere Calculator** to `C17` (`math.h` `isnan`/`isinf`) and verify identical output against your Day 01 Python oracle.
- [ ] **Day 03 (C Arrays, Loops, Numerical Precision & MATLAB Vectorized Cross-Check):**
  - *Learn:* Fixed-size C arrays, loop bounds, why finite-difference step $h \in [10^{-16}, 10^{-1}]$ trades truncation vs. roundoff error, Kahan compensated summation, plus 1-indexed `.m` matrix/vector syntax in `L1/MATLAB/` (MATLAB).
  - *Micro-build:* Compare naive vs. **Kahan summation** over $10^7$ small accelerometer increments (`1e-5`) in `Python` and `C`, plus a vectorized `.m` ISA altitude-sweep oracle (`0:1000:32000`) cross-checking Day 01–02 outputs.

### Days 04–06: C Memory, Pointers & Hardware Reality from Zero
- [ ] **Day 04 (Addresses, Pointers & Pointer Arithmetic):**
  - *Learn:* Memory addresses (`&`), pointer dereferencing (`*`), pointer arithmetic, array-to-pointer decay, `const` pointers, passing `(ptr, len)` safely.
  - *Micro-build:* In-place **Telemetry Gap Compressor** (stripping `-1` corrupted sentinels in $O(n)$ time, $O(1)$ space) in `C` and `Python`.
- [ ] **Day 05 (Structs, Heap Allocation, ASan & GDB):**
  - *Learn:* `struct` memory alignment & padding (`sizeof` vs. field sum), `malloc`/`realloc`/`free`, memory leaks, segmentation faults, `-fsanitize=address,undefined` (`ASan`/`UBSan`), `gdb` crash inspection.
  - *Micro-build:* Dynamic **Flight Telemetry Buffer** in `C` that grows cleanly on demand and passes `ASan` + `Valgrind` with zero leaks (plus an intentional off-by-one test caught in `gdb`).
- [ ] **Day 06 (Bitwise Hardware Logic & Two's Complement):**
  - *Learn:* `&`, `|`, `^`, `<<`, `>>`, bitmasks, why signed left-shift is UB in C, and manual two's-complement sign extension.
  - *Micro-build:* Raw **Binary Telemetry Packet & IMU Register Packer/Unpacker** (`status: 3b`, `mode: 2b`, `error: 5b`, `accel: signed 14-bit`, `crc: 8b`) in `C`, verified against hand-computed hex bytes.

### Days 07–09: Modern C++ from Zero (Fixing C's Traps)
- [ ] **Day 07 (C++ References, `const`, `std::vector` & Namespaces):**
  - *Learn:* `g++ -std=c++20 -Wall -Wextra -Werror`, references (`&`) vs. nullable C pointers, `const` correctness, function overloading, `std::array`, `std::vector`.
  - *Micro-build:* Safe **3D Aerospace Vector Math Library (`Vec3`)** (dot, cross, norm, normalization guarding zero-length vectors) in `C++20`.
- [ ] **Day 08 (Classes, RAII & Smart Pointers):**
  - *Learn:* Classes, constructors/destructors, RAII (Resource Acquisition Is Initialization), `std::unique_ptr`, `std::span` (replacing `(ptr, len)` pairs).
  - *Micro-build:* **RAII Dynamic Sensor-Buffer Class** in `C++20` eliminating manual `free()` bugs from Day 05 (`ASan` verified).
- [ ] **Day 09 (Templates, CMake & `std::variant`):**
  - *Learn:* Basic `template<typename T>`, `CMakeLists.txt` toggling `-O3` vs. `-fsanitize=address,undefined`, `ctest`, and `std::variant` intro.
  - *Micro-build:* CMake-built **Generic Sensor Buffer + `Vec3` Physics Math Class** comparing C++ RAII ergonomics and safety directly against Day 05 C.

### Days 10–14: Rust from Zero (Compile-Time Safety)
- [ ] **Day 10 (Cargo, Types & Expressions):**
  - *Learn:* `cargo new`, `let`/`mut`, scalar types, expressions vs. statements, functions, `cargo test`, `cargo clippy -- -D warnings`, `cargo fmt`.
  - *Micro-build:* Unit-tested **Rocket Thrust-to-Weight & Dynamic Pressure ($q = \frac{1}{2}\rho v^2$) Calculator** in `Rust`.
- [ ] **Day 11 (Ownership, Borrowing & Slices):**
  - *Learn:* Ownership, move vs. `Copy`, stack vs. heap (`String`, `Vec<T>`), shared `&T` vs. exclusive `&mut T`, slices (`&[T]`, `&str`)—explicitly contrasting why Rust blocks C's dangling/aliasing bugs at compile time.
  - *Micro-build:* **Zero-Copy `&[u8]` Telemetry Frame Scanner** in `Rust` (no `Vec` cloning).
- [ ] **Day 12 (`struct`, `enum`, `match`, `Option` & `Result`):**
  - *Learn:* Algebraic `enum`s, exhaustive `match`, `Option<T>`, `Result<T, E>` propagation (`?`), strict zero-`.unwrap()` library rule.
  - *Micro-build:* **Safe Telemetry Packet Parser** in `Rust` returning a typed `ParseError` enum across truncated, corrupt, and invalid-ID inputs.
- [ ] **Day 13 (Traits, Generics, Newtypes & Iterators):**
  - *Learn:* Traits, generic bounds, zero-cost unit newtypes (`struct Meters(f64); struct Newtons(f64);`), iterators vs. index loops.
  - *Micro-build:* Compile-time **Unit-Checked Propulsion Thrust & $I_{sp}$ Calculator** in `Rust` vs. `Python` `@dataclass(frozen=True, slots=True)`—documenting how Rust catches C's Days 04–06 memory/unit bugs before execution.
- [ ] **Day 14 — STAGE 1 GRADUATION GATE (Closed-Book):**
  - Timed build (90 min, zero AI syntax help) of a small multi-file **Telemetry Packet Parser + ISA/Thrust Summary Tool** in `Python`, `C++`, and `Rust` (`pytest`/`ASan`/`clippy` clean) + `MODE 4` sabotage review of C pointer and Rust borrow bugs. **Pass this gate and advance immediately to Stage 2.**

---

## STAGE 2 — Global Interview DSA, Systems & Numerical Foundations (Days 15–32)

> **Focus:** Comparative `Python ↔ Rust ↔ C++` interview algorithms paired with Linux debugging (`gdb`/`ASan`/`perf`), CPU cache mechanics, numerical conditioning, and concurrency basics.

- [ ] **Day 15 (Two-Pointers, Prefix Sums & Git/Linux Workflow):**
  - In-place telemetry gap compressor + $O(N+Q)$ thrust profile difference array (`Python`/`Rust`/`C++`); practice Git feature branches, Bash scripting, and clean PR diffs.
- [ ] **Day 16 (Sliding Windows & GDB/ASan Crash Triage):**
  - $O(n)$ max-energy flight interval window (`Python`/`Rust`/`C++`); diagnose an intentional heap-buffer-overflow & use-after-free in `gdb` + `ASan`.
- [ ] **Day 17 (Monotonic Stacks & Interval Merging):**
  - Next strictly higher structural stress peak in $O(n)$ + dual ground-station pass overlap windows in $O(n \log n)$ (`Python`/`Rust`/`C++`).
- [ ] **Day 18 (Binary Search on Physics & Bitonic Peak-Finding):**
  - Minimum propellant/battery capacity for $D$ burn cycles in $O(n \log(\text{sum}))$ + $O(\log n)$ noisy nozzle peak pressure index.
- [ ] **Day 19 (Fixed-Capacity Ring Buffer & Black-Box FDR):**
  - Implement `RingBuffer<T>` from scratch (no `deque`/`VecDeque`, `count` vs. 1-slot sentinel) in `C`, `Rust`, `Python`; fuzz 50k ops; build bounded FDR + sliding-median filter and benchmark $O(1)$ vs. `list.pop(0)` / `Vec::remove(0)` $O(n^2)$ traps.
- [ ] **Day 20 (Hash Maps, Arena LRU Cache & $O(1)$-RAM Streaming):**
  - Implement $O(1)$ `get`/`put` LRU cache using hash map + index-linked arena (no `OrderedDict`, no `Rc<RefCell>`); stream a 200 MB propulsion CSV (`2M+` rows) via single reused `String` buffer (`Rust`/`C++`) vs. Python generators (`<30 MB` RAM) computing **Welford online variance** and anomaly windows.
- [ ] **Day 21 (Binary Min-Heap & K-Way Telemetry Merge):**
  - Generic array-backed Min-Heap from scratch (`push`, `pop`, $O(N)$ Floyd `heapify`, handling `f64` `NaN` safely without `partial_cmp().unwrap()`); merge $K$ sorted streams in $O(N \log K)$ + Top-$K$ severity faults.
- [ ] **Day 22 (Arena KD-Tree & 3D Spatial Grid Hash):**
  - Flat `Vec<KdNode>` / `std::vector` with `Option<usize>` indices vs. Python `__slots__` objects; implement 3D uniform grid hash + KD-tree `nearest_neighbor` & `radius_search` over `50,000` debris objects, verifying 100% agreement with $O(N^2)$ brute force on a `2,000`-body subset.
- [ ] **Day 23 (Backtracking & Dynamic Programming):**
  - 0/1 payload/power knapsack + MCU pin-mux constraint backtracking + 2D multi-stage rocket trajectory DP with path reconstruction (`Python`/`Rust`/`C++`).
- [ ] **Day 24 (Multi-Source BFS & Iterative DFS):**
  - 2D occupancy grid obstacle distance field in $O(R \cdot C)$ + iterative DFS connected components on $1000\times 1000$ grids (avoiding Python recursion-limit crashes).
- [ ] **Day 25 (Dijkstra, A* & Arena DAG Topological Sort):**
  - Weighted 2D grid planner with $\sqrt{2}$ diagonals verifying A* (Octile admissible heuristic) expands strictly fewer nodes than Dijkstra; Kahn's topo-sort + 3-color cycle path recovery on `NodeId(usize)` Arena DAGs.
- [ ] **Day 26 (CPU Cache Locality, AoS-to-SoA & `perf` Flamegraphs):**
  - Measure row-major stride-1 vs. nested-list misses with `perf stat`; profile particle loops (`cProfile`/`tracemalloc`, `perf` flamegraph on `Rust --release` & `C++ -O3`) and refactor AoS (`Vec<Particle>`) to SoA (`Particles { xs, ys, ... }`) targeting $\ge 5\times$ speedup.
- [ ] **Day 27 (Numerical Conditioning, Root-Finding & Quadrature):**
  - Hybrid safeguarded Newton-Raphson + bisection fallback on ill-conditioned/area-Mach equations + Adaptive Simpson quadrature ($\epsilon = 10^{-8}$) for total impulse $\int T(t)\,dt$.
- [ ] **Day 28 (Linear Algebra: Partial-Pivoting Gauss, CSR `SpMV`, Tiled Matmul & `.m` Oracle):**
  - Dense $Ax=b$ with partial pivoting (detecting singular matrices); Compressed Sparse Row (`values`, `col_idx`, `row_ptr`) `SpMV`; cache-blocked $512\times 512$ matmul (`ijk` vs. `ikj` vs. tiled $B\times B$) + Roofline arithmetic intensity ($\text{FLOPs/Byte}$); verify solution residuals & condition number `cond(A)` against `A \ b` in `.m` (MATLAB).
- [ ] **Day 29 (Dispatch Cost, Pluggable Sensor HAL & TMR Voter):**
  - Benchmark Rust generics vs. `&mut dyn` vs. enum dispatch ($10^7$ reads), C++ templates vs. `virtual`, Python `Protocol` vs. `ABC`; build deterministic XorShift64 `NoisySim`/`FaultInjected` `Barometer`/`Imu` HAL + 3-sensor Aerospace TMR voter.
- [ ] **Day 30 (Multi-Threading, GIL vs. `Send`/`Sync`, Deadlock Proofs & Rebuild Batch 1):**
  - 1M-sample Monte Carlo dispersion across 1 vs. 4 threads (`Python threading` vs. `ProcessPoolExecutor` vs. `Rust std::thread::scope` vs. `C++ std::jthread`); reproducible lock-ordering deadlock fixed via `min(a,b) -> max(a,b)`.
  - **14-Day Closed-Book Rebuild Batch 1:** Rebuild Day 06 Bitwise Packer + Day 11–12 Rust Zero-Copy Telemetry Parser from blank files.
- [ ] **Day 31 (Async I/O Hazards, Multi-Rate Bounded Fusion & Rebuild Batch 2):**
  - Demonstrate `time.sleep` freezing Python `asyncio` and `MutexGuard` deadlocking across `.await` in Rust; build 3-producer (200 Hz IMU, 50 Hz Baro, 10 Hz GPS) bounded fusion pipeline.
  - **14-Day Closed-Book Rebuild Batch 2:** Rebuild Day 19 `RingBuffer<T>` + Day 20 Welford Streamer from blank files.
- [ ] **Day 32 — STAGE 2 GRADUATION GATE (Closed-Book):**
  - Solve 3 timed (35 min each) medium-hard DSA/systems problems cleanly in `Rust`, `C++`, and `Python` + diagnose and patch a live memory/concurrency bug using `gdb` and `ASan` + deliver 150-word IELTS defense.

---

## STAGE 3 — Aerospace Kernels, Real-Time Concurrency & FFI Mastery (Days 33–49)

> **Focus:** With Stage 1–2 fluency locked in, conquer production aerospace physics, lock-free real-time systems, V&V convergence, FEM, GNC/MEKF, native FFI, and the **AeroPulse** capstone.

- [ ] **Day 33 (Strict Type-Safe Units, Aliasing Traps & Kahan Drift):**
  - Zero-cost Rust unit newtypes (`Meters`, `Radians`) vs. C++20 `constexpr` units vs. Python `@dataclass(frozen=True, slots=True)`; `10^7` Kahan summation + `MODE 4` audit (mutable defaults, `a == b` float checks, `.clone()` spam).
- [ ] **Day 34 (Zero-Copy Borrowing, CRC-16 & Binary Stream Framing):**
  - 50 MB buffer scan (`&[u8]` vs. `memoryview` vs. `std::span`); bitwise + 256-entry `const` LUT **CRC-16/CCITT-FALSE** (`poly=0x1021, init=0xFFFF`, `b"123456789" -> 0x29B1`); MAVLink/CCSDS stream framer surviving leading garbage, corrupt CRCs, false sync bytes, and truncated tails.
- [ ] **Day 35 (Typestate Safety Sequencers & Watchdog FSM):**
  - Compile-time `Igniter<Disarmed>` -> `Igniter<Armed>` -> `Igniter<Fired>` (Rust) vs. C++20 `std::variant` vs. Python state table; pre-arm checks, universal `Abort`, immutable audit trail, and heartbeat Watchdog FSM under clock jumps.
- [ ] **Day 36 (CPU Cache Coherency, False Sharing & Lock-Free SPSC Queue):**
  - Benchmark false sharing on 64-byte cache lines (`perf stat -e cache-misses`); implement **Lock-Free SPSC Ring Buffer** with `Acquire`/`Release` memory ordering AND **64-byte cache-line padding (`#[repr(align(64))]` / `alignas(64)`) on `head` and `tail`** in `Rust` & `C++20` (`MODE 4` `Relaxed` bug audit).
- [ ] **Day 37 (Concurrent UDP Telemetry, Exponential Backoff & Launch DAG):**
  - Concurrent UDP receiver across 10 simulated vehicles with `500 ms` `CommsLost` watchdog + idempotent uplink command retry with jittered backoff; Launch countdown critical-path scheduler ($T_0$ slack) + cascading `Blocked` fault propagation.
- [ ] **Day 38 (OS Jitter Profiling, Rate Limiter & Fixed-Point Q16.16 Engine):**
  - Measure p50/p99/max 500 Hz / 1 kHz loop jitter (`time.monotonic_ns`, `Instant`, `clock_gettime`, `perf`); deterministic token-bucket limiter; integer-only **Q16.16 fixed-point** `add`, `sub`, `i64`-widened `mul`, `div`, and LUT `sin_q16` (`<1e-3` error vs. `f64`).
- [ ] **Day 39 (Butterworth Biquad, Anti-Windup PID, `.m` Control Cross-Check & Dockerized HIL):**
  - 2nd-order Butterworth biquad LPF (frequency-sweep verified); discrete **PID with anti-windup and derivative-on-measurement (`-dy/dt`, zero derivative kick)** coupled to a 1D hover plant (auto-computing rise time, % overshoot, 2% settling time, SS error) + cross-check step response & frequency attenuation in `.m` (`MATLAB`) + sensor dropout & actuator saturation faults inside a Dockerized C/C++/Rust↔Python HIL harness.
- [ ] **Day 40 (2-Body Orbital Propagator & Sounding Rocket Ascent):**
  - Simulate 10 elliptical LEO orbits ($\mu = 3.986004418 \times 10^{14}\ \text{m}^3/\text{s}^2$) comparing **Forward Euler vs. Symplectic Euler vs. RK4** ($\Delta E/E_0$, $\Delta h/h_0$), plus stiff RK4 stability boundary check; 1D variable-mass sounding rocket ascent (Day 01/02 ISA drag, $g(h)$, $\dot{m}$, max-Q).
- [ ] **Day 41 (TDMA Solver & SPD-Verified Conjugate Gradient):**
  - $O(N)$ Thomas Tridiagonal Solver (TDMA); **SPD Prerequisite + Conjugate Gradient** (explicitly verify symmetry $A=A^T$ & positive-definiteness via Gershgorin/pivot check before CG using Day 28 CSR `SpMV`) + condition-number $\kappa(A)$ study.
- [ ] **Day 42 (1D Thermal PDE, Crank-Nicolson Ringing & ASME V&V 20-2009 GCI):**
  - Solve $\frac{\partial T}{\partial t} = \alpha \frac{\partial^2 T}{\partial x^2}$ via Explicit FTCS (demonstrate CFL blow-up at $r > 0.5$) vs. Implicit Crank-Nicolson (**explicitly demonstrate non-physical Crank-Nicolson oscillations on sharp discontinuities at large $r$ despite unconditional von Neumann stability**); run on 3 grids ($h, 2h, 4h$) to compute observed order $p$, Richardson Extrapolation, and **ASME V&V 20-2009 GCI**.
- [ ] **Day 43 (Separated 2D Axial Truss FEM & Load Envelope):**
  - $O(N \log N)$ sweep-line structural load envelope; **2D Axial Truss FEM** (2 DOF/node $[u_x, u_y]$) assembling $K = \sum K_e$, applying pin/roller BCs, solving via Day 28 partial-pivoting Gauss, computing axial stress, yield SF, and Euler buckling $P_{cr} = \pi^2 EI/(KL)^2$.
- [ ] **Day 44 (Separated Euler-Bernoulli Beam FEM, `.m` Matrix Cross-Check & ASME Y14.5 Stack-Up):**
  - **Euler-Bernoulli Beam FEM** (2 DOF/node $[w, \theta]$ with cubic Hermite shape functions, validated against analytical cantilever $\delta = FL^3/(3EI)$ `<1e-6` error and cross-checked with `K \ F` in `.m` MATLAB); **ASME Y14.5** worst-case vs. RSS $3\sigma$ & Monte Carlo tolerance stack-up.
- [ ] **Day 45 ($SO(3)$ Quaternions, Overlapping Allan Variance & 3-DOF MEKF):**
  - Unit quaternion multiplication, conjugate, rotation, small-angle $\exp(\frac{1}{2}\delta\theta)$, $\det(R)=1, R^TR=I$; Overlapping Allan Deviation (ARW & bias instability); complete **3-DOF Error-State Multiplicative Quaternion EKF** (`q_hat`, $3\times 3$ `P`, gyro bias, singularity-free at $\pm 90^\circ$) + 1D B-dot magnetorquer.
- [ ] **Day 46 (Laval Nozzle, Normal Shock, Bartz Heat Flux & Native Batch FFI):**
  - Quasi-1D Laval nozzle Mach solver, Rankine-Hugoniot normal shock jump, Bartz convective wall heat flux; wrap Day 40 RK4 or Day 28 CSR `SpMV` via **Rust `cdylib` / C++ `extern "C"`** called from Python `ctypes` (batched arrays—no per-step FFI calls; target $>20\times$ speedup vs. pure Python).
- [ ] **Day 47 (AeroPulse Capstone Part 1 — Clean-Room, Zero AI):**
  - `ARCHITECTURE.md` + unified Day 34 CRC-16 codec + append-only indexed flight log + Day 45 MEKF & Day 20 Welford anomaly detector + Day 37 UDP receiver CLI (`record`, `replay --speed 2x`, `inspect --anomalies`, `bench`) + hostile fault-injection suite (truncated frames, 5% bit flips, non-finite/out-of-order timestamps, sensor dropout).
- [ ] **Day 48 (AeroPulse Capstone Part 2 — Benchmarks & Sabotage Battle Test):**
  - Clean `cargo fmt --check`, `cargo clippy -- -D warnings`, `cargo test --release`, `pytest`, `mypy --strict`, `ASan`/`UBSan`/`Valgrind`; write `BENCHMARK.md` (frames/sec, p99 latency, peak RSS across Python vs. Rust vs. C++ vs. Python+Batch FFI); hunt $\ge 3$ subtle flaws in a competing module (`MODE 4`); extract 3 `[PROVEN]` CV bullets.
- [ ] **Day 49 — STAGE 3 GRADUATION GATE (Closed-Book Rebuilds & Oral Defense):**
  - Complete Stage-3 14-day closed-book rebuilds (Day 36 SPSC queue, Day 38–39 Q16.16 + anti-windup PID, Day 41 CSR+CG, Day 43–44 Truss/Beam FEM, Day 45 MEKF) + 3-min spoken & 200-word written IELTS Band 8.5+ defense of **AeroPulse** to unlock Days 50–85 Flagship Shipping.
