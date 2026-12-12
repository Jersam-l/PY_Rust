# TICKET: `L1-D01-C01` — C17 Port: `struct`, Out-Pointers, Header Guards & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `C17 (gcc 11.4.0)`  
> **Rule:** C has **NO `class`**, **NO methods**, and **NO exceptions**. Design your `.h` declarations and `.c` implementation yourself inside the blank `src/isa_atmosphere.h` and `src/isa_atmosphere.c`. Tick `- [ ]` boxes manually ONLY after `gcc -Wall -Wextra -Werror -fsanitize=address,undefined` tests and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Microcontrollers and flight-computer kernels rarely tolerate Python's runtime overhead or C++ exceptions. C exposes raw memory addresses directly, `compelling [= forcing]` engineers to manage validity and errors `explicitly [= clearly without implicit magic]`.
- **First-Principles Mechanism:**
  - *`struct` + Free Functions:* C groups data in a `typedef struct` (no methods inside) and passes a pointer (`AtmosphereState *out`) so the function writes directly into caller-allocated stack memory—avoiding `superfluous [= unnecessary]` copies.
  - *Status Codes Instead of Exceptions:* Functions return an `enum` status (`0` = OK, negative = error) rather than unwinding a stack.
- **Catastrophic Failure Mode:** Dereferencing a `NULL` pointer causes an immediate segmentation fault (`SIGSEGV`), and forgetting `-lm` or `isfinite()` causes `undefined [= lacking a clear link]` linker errors or silent `NaN` corruption.

---

## 2. C17 Basics Toolkit (Unrelated Toy Example — Zero Solution Code)

```c
#ifndef DEMO_BOX_H
#define DEMO_BOX_H

typedef enum {
    BOX_OK = 0,
    BOX_ERR_NULL = -1,
    BOX_ERR_RANGE = -2
} BoxStatus;

typedef struct {
    double width_m;
    double area_m2;
} BoxState;

BoxStatus make_box(double w, BoxState *out_box);

#endif
```
In the `.c` file (`#include <math.h>`, `#include <stddef.h>`):
- Check `if (out_box == NULL) return BOX_ERR_NULL;` **before** writing `out_box->width_m = w;`.
- Use `isfinite(w)` from `<math.h>`, `exp(...)`, `sqrt(...)`, `pow(base, exponent)`, and link with `-lm`.

---

## 3. Readable Engineering Spec & Minimal Public Contract

Declare in `src/isa_atmosphere.h` and implement in `src/isa_atmosphere.c` (both start 0 bytes blank):
1. `typedef enum { ALT_OK = 0, ALT_ERR_NULL = -1, ALT_ERR_NON_FINITE = -2, ALT_ERR_OUT_OF_BOUNDS = -3 } AltitudeStatus;`
2. `typedef struct { double temperature_k; double pressure_pa; double density_kg_m3; double speed_of_sound_mps; } AtmosphereState;`
3. `void probe_machine_epsilon(double *below_eps, double *above_eps);` — writes `(1.0 + 1e-16) - 1.0` and `(1.0 + 1e-15) - 1.0` (safely returning if either pointer is `NULL`).
4. `AltitudeStatus isa_atmosphere(double altitude_m, AtmosphereState *out_state);` — rejects `NULL` (`ALT_ERR_NULL`), `NaN`/`+/-Inf` (`ALT_ERR_NON_FINITE`), `< 0.0` or `> 32000.0` (`ALT_ERR_OUT_OF_BOUNDS`), and populates `*out_state` via a `static const` 3-row layer table (`0–32 km` ISA 1976).

### Architecture & Prediction (Fill Before Coding)
- *Header vs. Source Split:* Public types/prototypes in `.h` (with `#ifndef ISA_ATMOSPHERE_H` guard); `static const` constants and layer table hidden inside `.c` (`internal linkage`).
- *Your Prediction:* What is `sizeof(AtmosphereState)` in bytes on 64-bit Linux? `<write prediction>`

---

## 4. Technical Terms Unlocked (C17 & Memory)
- **Header Guard (`#ifndef ... #define ... #endif`):** Preprocessor fence preventing duplicate struct definitions if a `.h` file is `#include`d twice.
- **Out-Pointer (`AtmosphereState *out_state`):** Passing the caller's memory address so a C function can return both a status code (`AltitudeStatus`) and a struct without heap allocation.
- **Arrow Operator (`ptr->field`):** Shorthand for `(*ptr).field`—accessing a struct member through a pointer.
- **Translation Unit:** A single `.c` file plus all `#include`d headers compiled into an object file before linking (`-lm`).

---

## 5. Acceptance Criteria & Manual Checklist
- [ ] **Prediction Logged:** Filled `sizeof(AtmosphereState)` prediction before coding.
- [ ] **Clean-Room Build:** Implemented `src/isa_atmosphere.h` and `src/isa_atmosphere.c` from 0-byte blank files.
- [ ] **Sanitizer & Warning Clean:** Compiled with `gcc -std=c17 -Wall -Wextra -Werror -pedantic -fsanitize=address,undefined` and passed `tests/test_day01.c`.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 6. IELTS Band 8.5+ Precision Targets (C17 Context)
- `compelling [= forcing or requiring]` — *C's minimal runtime compels engineers to check every pointer before dereferencing.*
- `explicitly [= clearly without implicit magic]` — *Returning `AltitudeStatus` forces callers to handle errors explicitly.*
- `superfluous [= unnecessary]` — *Writing results via an out-pointer avoids superfluous struct copies.*
- `dereference [= access the value at a memory address]` — *Attempting to dereference a `NULL` pointer triggers an immediate segmentation fault.*
- `linkage [= visibility of symbols across files]` — *Marking helper tables `static` in `.c` restricts them to internal linkage.*
- **Casual -> Band 8.5+ Rewrite:** *"C doesn't have classes or exceptions, so you pass a pointer to a struct and return an error number"* -> *"Because C lacks classes and exceptions, functions accept an out-pointer to a caller-owned `struct` and return an explicit status code."*
