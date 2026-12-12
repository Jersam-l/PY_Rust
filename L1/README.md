# L1: 49-Day Comparative Engineering Core (`Python ↔ Rust ↔ C / Modern C++`)

> **FEED `@AGENTS.md` (or `00_AGENT_FEED/` + THIS FILE + [../01_PROGRESS/02_L1_49DAY_PLAN.md](../01_PROGRESS/02_L1_49DAY_PLAN.md)) TO YOUR AI WHEN EXECUTING DAYS 01–49.**  
> **New to C / C++ / Rust / MATLAB?** Read [LANGUAGE_COMPARISON.md](LANGUAGE_COMPARISON.md) first—it maps every Python concept to its true native counterpart without forcing Python habits onto other languages.  
> **Primary Spike (70%):** High-Performance Simulation, Aerospace Physics & Scientific Software (`Python + Rust + Modern C++`).  
> **Secondary Capability (30%):** Embedded Systems, Flight Software, Robotics & HIL (`C + Modern C++ + Rust`).

---

## 1. Comparative Engineering Guide & Verified Local Toolchain

### Verified Local Toolchain (Audited 2026-12-08)
Never assume an unverified version. Below is the measured environment on this Linux workstation (`[PROVEN]`):

| Tool | Status | Detected Version / Action Required |
| :--- | :--- | :--- |
| **Python + `.venv`** | `[PROVEN]` Installed | `Python 3.10.12` + `L1/PYTHON/.venv` (`pytest 9.2.0`, `mypy 2.4.1`, `ruff 0.17.6`) |
| **Rust Toolchain** | `[PROVEN]` Installed | `rustc 1.100.1`, `cargo 1.100.1`, `clippy 0.1.100`, `rustfmt 1.11.0-stable` (`~/.cargo/bin`) |
| **GCC / G++** | `[PROVEN]` Installed | `gcc 11.4.0` / `g++ 11.4.0` (supports C17, C++20, `-fsanitize=address,undefined`) |
| **CMake / GDB / perf** | `[PROVEN]` Installed | `cmake 3.22.1`, `gdb 12.1`, `perf 6.8.12` |
| **Git / Docker** | `[PROVEN]` Installed | `git 2.34.1`, `docker 29.6.1` |
| **Antigravity IDE Extensions** | `[PROVEN]` Installed | `rust-lang.rust-analyzer`, `tamasfe.even-better-toml`, `vadimcn.vscode-lldb`, `llvm-vs-code-extensions.vscode-clangd`, `webfreak.debug`, `ms-vscode.cmake-tools`, `twxs.cmake`, `charliermarsh.ruff`, `ms-python.mypy-type-checker`, `mathworks.language-matlab` (`v1.3.16`) |
| **MATLAB R2025b (Core)** | `[PROVEN]` Installed | `4.4 GB` in `~/MATLAB` + `~/.local/bin/matlab` + `"MATLAB.installPath"` set; - [ ] Activate Karunya license via `~/MATLAB/bin/glnxa64/MathWorksProductAuthorizer.sh` |
| **Valgrind** *(Requires `sudo`)* | **MISSING** | - [ ] Run `sudo apt update && sudo apt install -y valgrind` for C/C++ heap/leak checks alongside ASan |
| **Clang / LLDB** *(Optional, `sudo`)* | **MISSING** | - [ ] Optionally run `sudo apt install -y clang clangd lldb` for cross-compiler diagnostics |

### Beginner Setup & First Compile Cheatsheet (Day 01 Reference)
Run these exact commands inside `L1/{PYTHON,C,CPP,RUST,MATLAB}/`—no boilerplate bloat:

```bash
# 1. Python (.venv activation + QA)
source L1/PYTHON/.venv/bin/activate
python3 L1/PYTHON/hi_bro.py && PYTEST_DISABLE_PLUGIN_AUTOLOAD=1 pytest -v && mypy --strict main.py && ruff check .

# 2. C17 (Strict warnings + Address/UB Sanitizers + debug symbols)
gcc -std=c17 -Wall -Wextra -Werror -pedantic -g -fsanitize=address,undefined L1/C/hi_bro.c -lm -o app.out && ./app.out

# 3. Modern C++20 (Strict warnings + Sanitizers)
g++ -std=c++20 -Wall -Wextra -Werror -pedantic -g -fsanitize=address,undefined L1/CPP/hi_bro.cpp -o app.out && ./app.out

# 4. Rust (Activate PATH once if needed, single-file or Cargo)
. "$HOME/.cargo/env"
rustc L1/RUST/hi_bro.rs -o hi_bro.out && ./hi_bro.out
cargo new day10_calc && cd day10_calc && cargo test && cargo clippy --all-targets -- -D warnings

# 5. MATLAB (.m batch execution once minimal local MATLAB is installed & licensed)
matlab -batch "run('L1/MATLAB/hi_bro.m')"
```

### Clean Workspace Layout (Zero Pre-Built Solutions)

```text
L1/
├── README.md        # Comparative guide, toolchain, templates & verified primary sources
├── PYTHON/          # hi_bro.py + Python 3.10+ sandboxes (.venv gitignored at root)
├── RUST/            # hi_bro.rs + Rust Cargo sandboxes
├── C/               # hi_bro.c + C11/C17 bare-metal/systems sandboxes
├── CPP/             # hi_bro.cpp + Modern C++17/20 & CMake sandboxes
└── MATLAB/          # hi_bro.m + MATLAB matrix & controls verification
```

Recommended per-day layout inside your sandboxes (using Section 3 templates below):
- `dayXX/TICKET.md` (manual `- [ ]` boxes, governing math, invariants, failure modes)
- `dayXX/src/` (clean-room implementation written by you from blank files)
- `dayXX/tests/` (adversarial unit, convergence, and fault-injection tests)
- `dayXX/DEFENSE.md` (5 closed-book questions + 150-word IELTS Band 8.5+ defense)

### Comparative Language Lens (Why Core Systems + MATLAB?)

| Dimension | `Python 3.10+` | `Rust` | `C17 / Modern C++20` | `MATLAB (.m)` |
| :--- | :--- | :--- | :--- | :--- |
| **Memory & Ownership** | Heap `PyObject`, refcount + cycle GC, `__slots__` reduces dict overhead | Stack-by-default, affine ownership, `&` / `&mut` aliasing rules, zero-cost slices | Manual `malloc`/`free` (C) vs. RAII `unique_ptr`/`vector`/`span` (C++20); raw pointer UB risk | 1-indexed copy-on-write dense/sparse arrays (`double` by default) |
| **Types & Failure Modes** | Runtime exceptions, `dataclass(frozen=True)`, `typing.Protocol` | Algebraic `enum`, `Result<T, E>`, typestate markers, zero `.unwrap()` in libs | C error codes/bitmasks; C++ `std::variant`, `expected`/exceptions, `static_assert` | Dynamic matrices; silent broadcasting/dimension errors unless asserted |
| **Concurrency** | GIL limits CPU threads; `multiprocessing` or `asyncio` I/O | `Send`/`Sync` compile-time data-race freedom, atomics (`Acquire`/`Release`) | `std::thread`, `<atomic>`, `alignas(64)` cache-line control; data races are silent UB | Vectorized BLAS/LAPACK matrix math (avoid scalar `for` loops) |
| **Aerospace Role** | Orchestration, test oracles, plotting; slow scalar loops | LLVM vectorization, `#[repr(C)]`, `cdylib` / `PyO3` native kernels | Industry standard for CUDA, STM32 HAL, ROS 2, Ansys/OpenFOAM ABI boundaries | Rapid linear-algebra, GNC step-response & matrix oracle cross-checks |

Using all three prevents `ephemeral (short-lived)` syntax-only knowledge and forces `parsimonious (efficient with minimal resources)` system boundaries.

---

## 2. Quality, Sanitizer & Static-Analysis Gates (Enforced Every Day)

Follow [../00_AGENT_FEED/02_FIRM_RULES.md](../00_AGENT_FEED/02_FIRM_RULES.md): default to **`MODE 1 (Independent Build)`**, open every concept with **Genesis -> First-Principles Mechanism -> Catastrophic Failure Mode**, weave **3–6 IELTS C1/C2 words with bracketed meanings**, and never let an AI check `- [ ]` boxes.

### Daily Passing Gates (All 5 Mandatory)
1. **Invariant & Spec Gate (`TICKET.md`):** Governing equations, units, memory budget, and Big-O bounds written *before* coding.
2. **Adversarial Edge-Case Gate:** Passing tests on empty inputs, `NaN`/`Inf`, zero `dt`, signed overflow, singular matrices, and truncated binary frames.
3. **Static & Sanitizer Gate:**
   - **Python:** `mypy --strict`, `ruff check`, explicit domain exceptions, zero mutable default arguments.
   - **Rust:** `cargo fmt --check`, `cargo clippy --all-targets -- -D warnings`, zero `.unwrap()`/`.expect()` in library code, `// SAFETY:` on any `unsafe`.
   - **C / C++:** `-Wall -Wextra -Werror -pedantic` + `-fsanitize=address,undefined` (and `valgrind --leak-check=full` for C/C++ heap code).
4. **Verification & Profiling Gate:** Physics/R&D kernels `corroborate (confirm with independent evidence)` analytical solutions or brute-force oracles within documented tolerance; HPC kernels profiled with `perf`/flamegraphs.
5. **Oral Defense & 14-Day Rebuild Gate:** Answer `DEFENSE.md` from memory + 150-word IELTS Band 8.5+ technical defense, then schedule the 14-day closed-book rebuild in [../01_PROGRESS/03_MASTERY_LEDGER.md](../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 3. Reusable Kata Ticket & 5-Question Oral Defense Templates

### A. Kata Ticket Template (`dayXX/TICKET.md`)

````markdown
# TICKET: `<L1-WX-DXX>` — `<Short Engineering Title>`

> **Mode:** `MODE 1 (Independent Build)` | **Languages:** `<Python / Rust / C / C++>`  
> **Rule:** Complete Sections 1–2 BEFORE opening an editor. Tick checkboxes manually ONLY after passing tests and `DEFENSE.md`.

## 1. First-Principles Curiosity Brief (Mandatory)
- **Genesis:** What physical, mathematical, or hardware bottleneck forced engineers to invent this construct?
- **First-Principles Mechanism:** What happens in CPU registers, cache lines, stack/heap memory, compiler IR, or governing differential equations?
- **Catastrophic Failure Mode:** How does a naive implementation fail silently or violently (e.g., `NaN` drift, false sharing, UB, signed overflow, CFL blow-up)?

## 2. Mathematical, Architectural & Refactoring Spec (Pre-Code Gate)
- **Governing Equations / Invariants:** `<Write exact formulas, conservation laws, or state-transition rules>`
- **Physical Units & Input Domain:** `<SI units, valid bounds, invalid-input error taxonomy>`
- **Architecture & File-Layout Plan:**
  - *Module Split (Separation of Concerns):* `<pure math/domain core vs. models vs. I/O/CLI vs. tests>`
  - *Refactoring Target:* `<How will you eliminate duplicated branches, magic numbers, or tight coupling?>`
  - *Time / Space / Layout Budget:* `O(...)` time, `O(...)` space, `<AoS vs. SoA / cache alignment / zero hot-loop allocs>`
- **Minimal Public Entry Contract (Engineer Designs All Internals):**
  ```text
  <Public function signature or CLI contract only — zero internal structs/constants>
  ```

## 3. Technical Terms Unlocked (Interview & Domain Decoder)
- `<Exact CS/Interview Term>` — `<Plain-English definition + why interviewers ask it>`
- `<Exact Aerospace/Systems Term>` — `<Plain-English definition>`

## 4. Acceptance Criteria & Manual Checklist
- [ ] **Spec, Architecture & Prediction Logged:** Filled Section 2 predictions and file layout before coding.
- [ ] **Clean-Room Build:** Designed and implemented from a blank `src/` file (zero AI code).
- [ ] **Unit & Analytical Tests Pass:** Verified against closed-form analytical solution or brute-force oracle.
- [ ] **Adversarial QA (`Mode 3`) Pass:** Tested `NaN`, `Inf`, empty/zero inputs, max bounds, and fault injection.
- [ ] **Refactoring & Static/Sanitizer Clean:** Refactored to optimum method (`Pythonic`/`Rustacean`/`Modern C++`); `pytest`+`mypy --strict`+`ruff` / `clippy`+`fmt` / `-Wall -Wextra -Werror -fsanitize=address,undefined`+`valgrind` clean.
- [ ] **Profiled (`[PROVEN]`):** Recorded runtime / RSS / `perf` flamegraph metrics (in `--release` / `-O3`, never debug builds).
- [ ] **Oral Defense & 14-Day Rebuild Scheduled:** Passed `DEFENSE.md` and logged rebuild date in `01_PROGRESS/03_MASTERY_LEDGER.md`.

## 5. IELTS Band 8.5+ Precision Vocabulary & Sentence Upgrade
- `<C1/C2 word [= plain meaning]>` — `<1-line engineering usage>`
- **Casual -> Band 8.5+ Rewrite:** `"<weak phrase>" -> "<sharp Band 8.5 technical sentence>"`
````

### B. Closed-Book Oral Defense Template (`dayXX/DEFENSE.md`)

````markdown
# DEFENSE: `<L1-WX-DXX>` — Closed-Book Oral & Written Technical Defense

> **Instructions:** Close all code, AI chats, and notes. Answer all 5 questions from memory, then write a crisp 150-word IELTS Band 8.5+ engineering summary.

## 1. Five Closed-Book Oral Defense Questions
1. **First-Principles Why:** Derive the governing invariant, stability condition, or memory-layout constraint from scratch. Why does violating it break the system?
2. **Complexity & Hardware Cost:** What is the exact Big-O time/space cost, and where do CPU cache misses, heap allocations, or FFI crossings dominate?
3. **Language Trade-Off (`Python` vs. `Rust` vs. `C/C++`):** What safety guarantee did Rust/C++ enforce (or fail to enforce) here that Python pushed to runtime (or vice versa)?
4. **Catastrophic Edge Case:** Which hostile input (`NaN`, zero `dt`, integer wraparound, truncated packet, singular matrix) was hardest to handle, and how does your code reject it without panicking?
5. **Improvement / Redesign:** If throughput had to improve $10\times$ or RAM shrink $5\times$ on flight hardware, what exact structural change would you make?

## 2. 150-Word IELTS Band 8.5+ Technical Summary
*(Write 135–165 words: clear thesis -> mechanism -> quantified `[PROVEN]` verification result -> failure-mitigation conclusion. Include 3–5 precise academic/engineering terms.)*

```text
<Draft your 150-word defense here>
```

## 3. Sign-Off Gate (Manual Only)
- [ ] Answered all 5 questions accurately without notes.
- [ ] 150-word summary reviewed for Band 8.5+ clarity, precision, and zero unsupported claims.
- [ ] 14-day closed-book rebuild date set: `YYYY-MM-DD`.
````

---

## 4. Verified Primary Sources (Zero Fabricated Citations)

> **Zero-Fabrication Rule:** Only list real, standard textbooks, official documentation roots, and standards. Never invent page numbers, DOIs, or unverified papers. Verify exact standard revisions before citing in formal papers.

### Core Languages & Tooling (Official Docs)
- **Python 3.10+ Documentation:** https://docs.python.org/3/ (`struct`, `memoryview`, `dataclasses`, `asyncio`, `ctypes`, `cProfile`, `tracemalloc`)
- **The Rust Programming Language & Reference:** https://doc.rust-lang.org/book/ and https://doc.rust-lang.org/nomicon/ (FFI, `unsafe`, atomics, `#[repr(C)]`)
- **Rustonomicon / Atomics & Locks:** Mara Bos, *Rust Atomics and Locks* (O'Reilly, 2023) — canonical reference for `Acquire`/`Release`, cache lines, and lock-free SPSC queues.
- **C++ Reference:** https://en.cppreference.com/ (C++17/C++20 RAII, `std::span`, `std::variant`, `<atomic>`, `alignas`)
- **Linux `perf` & Profiling:** Brendan Gregg, *Systems Performance* (2nd ed., Addison-Wesley) & Linux `perf` wiki (https://perf.wiki.kernel.org/)

### Numerical Methods, CFD, FEM & Verification/Validation (Spike A)
- **Floating-Point Arithmetic:** David Goldberg, *"What Every Computer Scientist Should Know About Floating-Point Arithmetic"* (ACM Computing Surveys, 1991)
- **CFD / Finite Volume & Stability:**
  - Randall J. LeVeque, *Finite Volume Methods for Hyperbolic Problems* (Cambridge University Press, 2002)
  - Suhas V. Patankar, *Numerical Heat Transfer and Fluid Flow* (Hemisphere, 1980)
  - John D. Anderson Jr., *Modern Compressible Flow* & *Computational Fluid Dynamics: The Basics with Applications* (McGraw-Hill)
- **Verification & Validation Standards:**
  - **ASME V&V 20-2009:** *Standard for Verification and Validation in Computational Fluid Dynamics and Heat Transfer* (Grid Convergence Index / Richardson Extrapolation)
  - Patrick J. Roache, *Verification and Validation in Computational Science and Engineering* (Hermosa Publishers)
- **Finite Element Method (FEM):**
  - Daryl L. Logan, *A First Course in the Finite Element Method* (Cengage)
  - O. C. Zienkiewicz, R. L. Taylor, & J. Z. Zhu, *The Finite Element Method: Its Basis and Fundamentals* (Elsevier)
- **Sparse Linear Algebra & HPC:** Yousef Saad, *Iterative Methods for Sparse Linear Systems* (2nd ed., SIAM, 2003 — CSR format, Conjugate Gradient, preconditioning)

### Embedded Systems, Flight Software, GNC & Mechanical Design (Spike B)
- **Attitude Estimation & Quaternions:**
  - Joan Solà, *"Quaternion Kinematics for the Error-State Kalman Filter"* (2017) — canonical reference for $SO(3)$ error-state MEKF.
  - F. Landis Markley & John L. Crassidis, *Fundamentals of Spacecraft Attitude Determination and Control* (Springer, 2014)
- **Discrete Control & DSP:** Gene F. Franklin, J. David Powell, & Michael L. Workman, *Digital Control of Dynamic Systems* (anti-windup, PID, discretization)
- **GD&T & Tolerance Stack-Up:** **ASME Y14.5** (*Dimensioning and Tolerancing*)
- **Safety-Critical Software Discipline *(Reference Only — Not Certification Authority)*:**
  - **RTCA DO-178C / EUROCAE ED-12C:** *Software Considerations in Airborne Systems and Equipment Certification*
  - **MISRA C:2012 / MISRA C++:2023:** Guidelines for safety-critical C and C++ subsets
  - **SAE ARP4754A / ARP4761:** Civil aircraft systems development & FMEA safety assessment
