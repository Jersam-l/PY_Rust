# TICKET: `L1-D01-CPP01` — Modern C++20 Port: `constexpr`, `std::array`, Exceptions & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `Modern C++20 (g++ 11.4.0)`  
> **Rule:** Design your `.hpp` declarations and `.cpp` implementation yourself inside the blank `src/isa_atmosphere.hpp` and `src/isa_atmosphere.cpp`. Tick `- [ ]` boxes manually ONLY after `g++ -std=c++20 -Wall -Wextra -Werror -fsanitize=address,undefined` tests and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Raw C forces manual `NULL` pointer checks and `#define` macros. Modern C++20 lets you `augment [= enhance]` safety with `constexpr` compile-time constants, `namespace` scoping, and strongly typed `std::array` containers—retaining C's zero-cost native speed.
- **First-Principles Mechanism:**
  - *Value Semantics & `constexpr`:* `struct AtmosphereState` returns directly by value (via RVO / register return—zero heap allocation), while `constexpr` constants are `evaluated [= computed]` at compile time.
  - *Standard Exceptions (`std::invalid_argument`):* Unlike C's `int` return codes, C++ lets `isa_atmosphere` return `AtmosphereState` directly and `throw std::invalid_argument(...)` on invalid input.
- **Catastrophic Failure Mode:** Omitting `#pragma once` or forgetting `std::isfinite` from `<cmath>` leads to ODR (One Definition Rule) linker collisions or silent `NaN` propagation.

---

## 2. Modern C++20 Basics Toolkit (Unrelated Toy Example — Zero Solution Code)

```cpp
// demo_box.hpp
#pragma once
#include <utility>

namespace demo {
struct BoxState {
    double width_m{};
    double area_m2{};
};

std::pair<double, double> demo_pair();
BoxState make_box(double w);
} // namespace demo
```
In `demo_box.cpp` (`#include <array>`, `#include <cmath>`, `#include <stdexcept>`):
- Use `constexpr double K = 2.0;` for compile-time constants.
- Use `std::array<Layer, 3>` instead of raw C arrays.
- Check `if (!std::isfinite(w) || w < 0.0) { throw std::invalid_argument("bad width"); }`.
- Use `std::exp(...)`, `std::sqrt(...)`, `std::pow(base, exponent)`.

---

## 3. Readable Engineering Spec & Minimal Public Contract

Declare inside `namespace aero` in `src/isa_atmosphere.hpp` and implement in `src/isa_atmosphere.cpp` (both start 0 bytes blank):
1. `struct AtmosphereState { double temperature_k; double pressure_pa; double density_kg_m3; double speed_of_sound_mps; };`
2. `std::pair<double, double> probe_machine_epsilon();` — returns `{(1.0 + 1e-16) - 1.0, (1.0 + 1e-15) - 1.0}`.
3. `AtmosphereState isa_atmosphere(double altitude_m);` — throws `std::invalid_argument` on `NaN`, `+/-Inf`, `< 0.0`, or `> 32000.0`, and computes ISA 0–32 km using a `std::array` 3-layer table inside an anonymous namespace in `.cpp`.

### Architecture & Prediction (Fill Before Coding)
- *Header vs. Source Split:* Public API in `namespace aero` inside `.hpp`; internal `Layer` struct, `constexpr` constants, and `LAYERS` `std::array` inside an anonymous `namespace { ... }` in `.cpp`.
- *Your Prediction:* Why does `g++` not need `-lm` for `<cmath>` while `gcc` needs `-lm` for `<math.h>`? `<write prediction>`

---

## 4. Technical Terms Unlocked (Modern C++20)
- **Namespace (`namespace aero`):** Scoped naming container preventing symbol collisions across large C++ codebases.
- **Anonymous Namespace (`namespace { ... }`):** Modern C++ replacement for C's file-local `static`—hides helpers inside a `.cpp` translation unit.
- **`constexpr`:** Keyword telling the compiler to evaluate constants/expressions at compile time rather than runtime.
- **RVO (Return Value Optimization):** Compiler optimization constructing a returned `struct` directly in the caller's stack slot with zero copy.

---

## 5. Acceptance Criteria & Manual Checklist
- [ ] **Prediction Logged:** Filled Section 3 prediction before coding.
- [ ] **Clean-Room Build:** Implemented `src/isa_atmosphere.hpp` and `src/isa_atmosphere.cpp` from 0-byte blank files.
- [ ] **Sanitizer & Warning Clean:** Compiled with `g++ -std=c++20 -Wall -Wextra -Werror -pedantic -fsanitize=address,undefined` and passed `tests/test_day01.cpp`.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 6. IELTS Band 8.5+ Precision Targets (C++20 Context)
- `encapsulate [= enclose within a boundary]` — *Wrapping declarations inside `namespace aero` encapsulates the public API cleanly.*
- `collate [= gather and arrange in order]` — *Storing layer bounds in `std::array` collates parameters into a fixed-size stack container.*
- `collision [= clash between identical names]` — *Namespaces prevent symbol collisions when linking multiple physics libraries.*
- `leverage [= use to maximum advantage]` — *`constexpr` leverages the compiler to precompute physical constants before execution.*
- `remediate [= fix or correct]` — *Modern C++ value semantics remediate C's raw-pointer and manual-null risks.*
- **Casual -> Band 8.5+ Rewrite:** *"C++ lets you return the struct directly and use `std::array` instead of raw C pointers"* -> *"Modern C++20 leverages value semantics and `std::array` to return `AtmosphereState` cleanly without raw out-pointers."*
