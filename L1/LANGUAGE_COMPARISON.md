# L1 Language Comparison Guide (`Python Basics` -> `C17` -> `Modern C++20` -> `Rust` -> `MATLAB`)

> **Purpose:** You already know **basic Python**. This sheet maps every Python concept to its **native counterpart** in `C17`, `Modern C++20`, `Rust`, and `MATLAB`—explicitly flagging where a Python feature **does NOT exist** so you never force Python habits onto another language.

---

## 1. Core Paradigm & Syntax Map (Zero Logic Myths)

| Concept | `Python 3.10+` *(Your Baseline)* | `C17` *(Manual Hardware)* | `Modern C++20` *(Zero-Cost OOP/RAII)* | `Rust` *(Compile-Time Safety)* | `MATLAB` *(Matrix/Vector Math)* |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **Variables & Mutability** | `x = 5.0` (always mutable; dynamic) | `double x = 5.0;` / `const double X = 5.0;` | `double x = 5.0;` / `constexpr double X = 5.0;` | `let x: f64 = 5.0;` (immutable!) / `let mut x = 5.0;` | `x = 5.0;` (`double` array by default) |
| **Type Annotations** | Optional hints (`x: float -> float`) | **Mandatory** (`double f(double x)`) | **Mandatory** (`double f(double x)`) | **Mandatory on `fn`** (`fn f(x: f64) -> f64`) | Dynamic (`arguments` block optional) |
| **Data + Behavior (`class`?)** | `class` + `@dataclass` | **NO `class`, NO methods!** Only data `struct` + free functions | `class`/`struct` with constructors, destructors (RAII) | **NO `class`, NO inheritance!** `struct` (data) + `impl` (methods) + `trait` | `classdef` exists, but `.m` scripts/functions are standard |
| **Errors & Missing Values** | `raise ValueError(...)` / `None` | **NO exceptions!** Return `int` status code + out-pointer (`NULL` risk) | Exceptions or `std::optional`/`std::variant` | **NO exceptions, NO `null`!** `Result<T, E>` & `Option<T>` | `error('msg')` / `NaN` |
| **Indexing & Ranges** | **0-based** (`range(0, n)`) | **0-based** (`for (size_t i = 0; i < n; i++)`) | **0-based** (`for (size_t i = 0; i < n; ++i)`) | **0-based** (`0..n` exclusive, `0..=n` inclusive) | **1-based!** (`1:n` includes both `1` and `n`!) |
| **Power & Division** | `x ** y`, `/` is always float (`5/2 == 2.5`) | `pow(x, y)` (`-lm`), **`5 / 2 == 2` (int div!)** | `std::pow(x, y)`, **`5 / 2 == 2` (int div!)** | `x.powf(y)`, **`5 / 2 == 2` (int div!)** | `x.^y` (element) vs `x^y` (matrix); `/` float |
| **Memory Model** | Heap `PyObject` + GC | Manual `malloc`/`free` (stack by default) | Stack + RAII (`std::vector`, `std::unique_ptr`) | Stack + Ownership/Borrowing (`&T`, `&mut T`, `Vec`) | Copy-on-Write 2D+ matrices |
| **Blocks & Formatting** | `:` + 4 spaces (`snake_case`) | `{ ... }` + `;` (`snake_case`) | `{ ... }` + `;` (`snake_case` / `PascalCase`) | `{ ... }` + `;` (`snake_case` fns, `PascalCase` types) | `function ... end` (`;` suppresses print!) |
| **Comments** | `# comment` | `// line` or `/* block */` | `// line` or `/* block */` | `// line`, `/// doc` | `% line`, `%{ block %}` |

---

## 2. Same Tiny Toy Problem Across All 5 Languages (`clamp_speed`, Unrelated to Day 01)

*Task: Validate that speed `v` is finite and `0 <= v <= 300`, returning `v` or an error.*

### Python (`def` + `raise ValueError`)
```python
import math

def clamp_speed(v: float) -> float:
    if not math.isfinite(v) or v < 0.0 or v > 300.0:
        raise ValueError("invalid speed")
    return v
```

### C17 (`struct`/out-pointer + `int` status code — NO `class`, NO exceptions)
```c
#include <math.h>

int clamp_speed(double v, double *out_v) {
    if (out_v == NULL || !isfinite(v) || v < 0.0 || v > 300.0) {
        return -1; // error code
    }
    *out_v = v;
    return 0; // success
}
```

### Modern C++20 (`std::optional` or exceptions + `constexpr` / `std::isfinite`)
```cpp
#include <cmath>
#include <stdexcept>

double clamp_speed(double v) {
    if (!std::isfinite(v) || v < 0.0 || v > 300.0) {
        throw std::invalid_argument("invalid speed");
    }
    return v;
}
```

### Rust (`enum` error + `Result<f64, SpeedError>` — NO `class`, NO exceptions, NO `.unwrap()`)
```rust
#[derive(Debug, PartialEq)]
pub enum SpeedError { NonFinite, OutOfBounds }

pub fn clamp_speed(v: f64) -> Result<f64, SpeedError> {
    if !v.is_finite() {
        return Err(SpeedError::NonFinite);
    }
    if !(0.0..=300.0).contains(&v) {
        return Err(SpeedError::OutOfBounds);
    }
    Ok(v)
}
```

### MATLAB (`.m` function — 1-based, `%` comments, `;` suppresses echo)
```matlab
function y = clamp_speed(v)
    if ~isfinite(v) || v < 0.0 || v > 300.0
        error('invalid speed');
    end
    y = v;
end
```

---

## 3. Critical Beginner Traps (Read Before Switching Languages)
1. **Integer Division Trap (`C`, `C++`, `Rust`):** `5 / 2` equals **`2`**, NOT `2.5`! Always write `5.0 / 2.0` for floating-point math.
2. **Boolean Operators (`&&`, `||`, `!` vs `and`, `or`, `not`):** Python uses words (`and`, `or`, `not`); `C`, `C++`, and `Rust` use symbols (`&&`, `||`, `!`); MATLAB uses `&&`, `||`, `~`.
3. **Header vs. Implementation (`C`, `C++`):** Functions must be declared (in `.h` or above `main`) *before* they are called, unlike Python.
4. **Rust Immutability & Semicolons:** Every `let x` is read-only unless you write `let mut x`. Leaving off `;` on the final line of a Rust block **returns** that expression!
5. **MATLAB Matrix vs. Element Operators:** `*` is matrix multiply; **`.*`, `./`, `.^`** operate element-by-element on vectors.
