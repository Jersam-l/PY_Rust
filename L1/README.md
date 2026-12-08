# L1: 49-Day Comparative Engineering Core (`Python ↔ Rust ↔ C / Modern C++`)

> **FEED THIS FILE + [plan/plan.md](plan/plan.md) TO YOUR AI WHEN EXECUTING DAYS 01–49.**  
> **Primary Spike (70%):** High-Performance Simulation, Aerospace Physics & Scientific Software (`Python + Rust + Modern C++`).  
> **Secondary Capability (30%):** Embedded Systems, Flight Software, Robotics & HIL (`C + Modern C++ + Rust`).

---

## 1. Verified Local Toolchain (Audited 2026-12-08)

Never assume an unverified version. Below is the measured environment on this Linux workstation (`[PROVEN]`):

| Tool | Status | Detected Version / Action Required |
| :--- | :--- | :--- |
| **Python** | `[PROVEN]` Installed | `Python 3.10.12` (`/usr/bin/python3`, `/usr/bin/pip3`) |
| **GCC / G++** | `[PROVEN]` Installed | `gcc 11.4.0` / `g++ 11.4.0` (supports C17, C++20, `-fsanitize=address,undefined`) |
| **CMake / GDB / perf** | `[PROVEN]` Installed | `cmake 3.22.1`, `gdb 12.1`, `perf 6.8.12` |
| **Git / Docker** | `[PROVEN]` Installed | `git 2.34.1`, `docker 29.6.1` |
| **Rust (`rustc` / `cargo`)** | **MISSING** | - [ ] Install via `curl --proto '=https' --tlsv1.2 -sSf https://sh.rustup.rs \| sh` and record `rustc --version` |
| **Valgrind** | **MISSING** | - [ ] Install (`sudo apt install valgrind`) for heap/leak checks alongside ASan |
| **Python `.venv` QA Tools** | **MISSING** | - [ ] Create `L1/PYTHON/.venv` and install `pytest`, `mypy`, `ruff` (no global `pip install`) |
| **Clang / LLDB** *(Optional)* | **MISSING** | - [ ] Optionally install `clang`, `clang++`, `lldb` for cross-compiler diagnostics |

---

## 2. Clean Workspace Layout (Zero Pre-Built Solutions)

```text
L1/
├── README.md        # This comparative guide, toolchain baseline, and passing gates
├── plan/plan.md     # 49-Day (7-Week) comparative curriculum with manual [ ] checkboxes
├── PYTHON/          # Clean Python 3.10+ workspace (.gitignore + .gitkeep only)
├── RUST/            # Clean Rust Cargo workspace (.gitignore + .gitkeep only)
├── C/               # Clean C11/C17 bare-metal/systems workspace (.gitignore + .gitkeep only)
└── CPP/             # Clean Modern C++17/20 & CMake workspace (.gitignore + .gitkeep only)
```

Recommended per-day structure (use [../templates/kata_ticket/TICKET.md](../templates/kata_ticket/TICKET.md)):
- `dayXX/TICKET.md` (manual `- [ ]` boxes, governing math, invariants, failure modes)
- `dayXX/src/` (clean-room implementation written by you from blank files)
- `dayXX/tests/` (adversarial unit, convergence, and fault-injection tests)
- `dayXX/DEFENSE.md` (5 closed-book questions + 150-word IELTS Band 8.5+ defense)

---

## 3. Comparative Language Lens (Why Three Languages?)

| Dimension | `Python 3.10+` | `Rust` | `C17 / Modern C++20` |
| :--- | :--- | :--- | :--- |
| **Memory & Ownership** | Heap `PyObject`, refcount + cycle GC, `__slots__` reduces dict overhead | Stack-by-default, affine ownership, `&` / `&mut` aliasing rules, zero-cost slices | Manual `malloc`/`free` (C) vs. RAII `unique_ptr`/`vector`/`span` (C++20); raw pointer UB risk |
| **Types & Failure Modes** | Runtime exceptions, `dataclass(frozen=True)`, `typing.Protocol` | Algebraic `enum`, `Result<T, E>`, typestate markers, zero `.unwrap()` in libs | C error codes/bitmasks; C++ `std::variant`, `expected`/exceptions, `static_assert` |
| **Concurrency** | GIL limits CPU threads; `multiprocessing` or `asyncio` I/O | `Send`/`Sync` compile-time data-race freedom, atomics (`Acquire`/`Release`) | `std::thread`, `<atomic>`, `alignas(64)` cache-line control; data races are silent UB |
| **HPC & FFI Boundary** | Orchestration, test oracles, plotting; slow scalar loops | LLVM vectorization, `#[repr(C)]`, `cdylib` / `PyO3` native kernels | Industry standard for CUDA, STM32 HAL, ROS 2, Ansys/OpenFOAM ABI boundaries |

Using all three prevents `ephemeral (short-lived)` syntax-only knowledge and forces `parsimonious (efficient with minimal resources)` system boundaries.

---

## 4. Strict Teaching & Quality Gates (Enforced Every Day)

Follow [../AGENTS.md](../AGENTS.md): default to **`MODE 1 (Independent Build)`**, open every concept with **Genesis -> First-Principles Mechanism -> Catastrophic Failure Mode**, weave **3–6 IELTS C1/C2 words with bracketed meanings**, and never let an AI check `- [ ]` boxes.

### Daily Passing Gates (All 5 Mandatory)
1. **Invariant & Spec Gate (`TICKET.md`):** Governing equations, units, memory budget, and Big-O bounds written *before* coding.
2. **Adversarial Edge-Case Gate:** Passing tests on empty inputs, `NaN`/`Inf`, zero `dt`, signed overflow, singular matrices, and truncated binary frames.
3. **Static & Sanitizer Gate:**
   - **Python:** `mypy --strict`, `ruff check`, explicit domain exceptions, zero mutable default arguments.
   - **Rust:** `cargo fmt --check`, `cargo clippy --all-targets -- -D warnings`, zero `.unwrap()`/`.expect()` in library code, `// SAFETY:` on any `unsafe`.
   - **C / C++:** `-Wall -Wextra -Werror -pedantic` + `-fsanitize=address,undefined` (and `valgrind --leak-check=full` for C/C++ heap code).
4. **Verification & Profiling Gate:** Physics/R&D kernels `corroborate (confirm with independent evidence)` analytical solutions or brute-force oracles within documented tolerance; HPC kernels profiled with `perf`/flamegraphs.
5. **Oral Defense & 14-Day Rebuild Gate:** Answer `DEFENSE.md` from memory + 150-word IELTS Band 8.5+ technical defense, then schedule the 14-day closed-book rebuild in [../assessments/MASTERY_LEDGER.md](../assessments/MASTERY_LEDGER.md).
