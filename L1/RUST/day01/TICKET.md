# TICKET: `L1-D01-R01` — Rust Port: Stack Structs, `Result<T, E>` & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `Rust 1.100.1`  
> **Rule:** Design every struct, enum, `impl` block, constant, and helper yourself inside the blank `src/isa_atmosphere.rs` (`src/lib.rs` only re-exports it for Cargo). Tick `- [ ]` boxes manually ONLY after `cargo test`, `cargo clippy -- -D warnings`, `cargo fmt --check`, and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Python allocates every `AtmosphereState` on the heap and detects `NaN` or type mismatches only at runtime. Flight software must `impose [= force a rule or constraint]` `stringent [= strict and precise]` compile-time safety with zero heap `indirection [= accessing data via a pointer instead of directly]`.
- **First-Principles Mechanism:**
  - *Stack Allocation (`Copy`):* A Rust `struct` holding four `f64`s occupies 32 `contiguous [= touching in memory]` bytes directly on the call stack—helping `obviate [= remove the need for]` garbage collection.
  - *`Result<T, E>` Instead of Exceptions:* Functions return `Ok(AtmosphereState)` or `Err(AltitudeError)`, forcing callers to handle errors before compiling.
- **Catastrophic Failure Mode:** Calling `.unwrap()` on `Result` crashes the program `abruptly [= suddenly and unexpectedly]` via `panic!`. Library code must forbid `.unwrap()` completely.

---

## 2. Rust Basics Toolkit (Unrelated Toy Examples — Zero Solution Code)

Before writing `src/isa_atmosphere.rs`, study how Rust expresses `struct`, `enum`, `const` arrays, and `f64` math (note: Rust has **NO `class`** and **NO exceptions**):

```rust
// 1. Stack-allocated struct & algebraic error enum
#[derive(Debug, Clone, Copy, PartialEq)]
pub struct BoxState {
    pub width_m: f64,
    pub area_m2: f64,
}

#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum BoxError {
    NonFinite,
    OutOfBounds,
}

// 2. Const table & Result<T, E> return (no .unwrap()!)
const BOUNDS: [(f64, f64); 2] = [(0.0, 10.0), (10.0, 20.0)];

pub fn make_box(w: f64) -> Result<BoxState, BoxError> {
    if !w.is_finite() {
        return Err(BoxError::NonFinite);
    }
    if !(0.0..=20.0).contains(&w) {
        return Err(BoxError::OutOfBounds);
    }
    for &(lo, hi) in &BOUNDS {
        if (lo..=hi).contains(&w) {
            return Ok(BoxState { width_m: w, area_m2: (w * w).sqrt() });
        }
    }
    Err(BoxError::OutOfBounds)
}
```
*Key Rust `f64` methods:* `x.is_finite()`, `x.exp()`, `x.sqrt()`, `base.powf(exponent)`.

---

## 3. Readable Engineering Spec & Minimal Entry Contract

Build `src/isa_atmosphere.rs` from a 0-byte blank file exposing these public items (matching `tests/test_day01.rs`):
1. `pub fn probe_machine_epsilon() -> (f64, f64)` — returns `((1.0 + 1e-16) - 1.0, (1.0 + 1e-15) - 1.0)`.
2. `#[derive(Debug, Clone, Copy, PartialEq)] pub struct AtmosphereState` — public `f64` fields: `temperature_k`, `pressure_pa`, `density_kg_m3`, `speed_of_sound_mps`.
3. `#[derive(Debug, Clone, Copy, PartialEq, Eq)] pub enum AltitudeError` — variants: `NonFinite`, `OutOfBounds`.
4. `pub fn isa_atmosphere(altitude_m: f64) -> Result<AtmosphereState, AltitudeError>` — rejects `NaN`/`+/-Inf` (`Err(AltitudeError::NonFinite)`), rejects `< 0.0` or `> 32_000.0` (`Err(AltitudeError::OutOfBounds)`), and computes ISA 0–32 km using a 3-row layer array `[(f64, f64, f64, f64, f64); 3]` with precomputed `P1` and `P2`.

### Architecture & Prediction (Fill Before Coding)
- *Module Layout:* Constants & Types (`AtmosphereState`, `AltitudeError`) -> Layer Table (`LAYERS`) -> Pure Functions (`probe_machine_epsilon`, `isa_atmosphere`).
- *Your Prediction:* What is `std::mem::size_of::<AtmosphereState>()` in bytes? `<write prediction>`

---

## 4. Technical Terms Unlocked (Rust & Systems)
- **`Copy` Trait:** Marker trait letting small stack types (`f64`, `AtmosphereState`) duplicate via a cheap bitwise copy instead of moving ownership.
- **Algebraic `enum`:** Type holding one of several distinct variants (`NonFinite` vs. `OutOfBounds`), checked exhaustively by `match`.
- **Zero-Cost Abstraction:** Compile-time safety (`Result`, `struct`) that compiles to native instructions with zero runtime overhead.
- **Method Receiver (`x.exp()`):** Rust attaches math functions directly onto `f64` values rather than calling `math.exp(x)`.
- **Pattern Destructuring (`&(lo, hi)`):** Unpacking tuple fields directly inside a `for` loop header.

---

## 5. Acceptance Criteria & Manual Checklist
- [ ] **Prediction Logged:** Filled Section 3 `size_of` prediction before coding.
- [ ] **Clean-Room Build:** Implemented `src/isa_atmosphere.rs` from a 0-byte blank file (zero `.unwrap()`).
- [ ] **Tests Pass:** `cargo test` passes all tests in `tests/test_day01.rs`.
- [ ] **Lint & Format Clean:** `cargo clippy --all-targets -- -D warnings` and `cargo fmt --check` pass.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged `L2` evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).

---

## 6. IELTS Band 8.5+ Precision Targets (Rust Context)
- `indirection [= accessing data via a pointer instead of directly]` — *Stack-allocated structs eliminate heap pointer indirection.*
- `impose [= force a rule or constraint]` — *Rust's type system imposes compile-time error handling on every caller.*
- `contiguous [= touching in memory]` — *Four `f64` fields occupy 32 contiguous bytes on the call stack.*
- `abruptly [= suddenly and unexpectedly]` — *Calling `.unwrap()` can terminate flight software abruptly via a panic.*
- `obviate [= remove the need for]` — *Returning `Result<T, E>` obviates hidden runtime exceptions.*
- `stringent [= strict and precise]` — *Running `cargo clippy` with `-D warnings` enforces stringent static checks.*
- **Casual -> Band 8.5+ Rewrite:** *"Rust puts the struct on the stack instead of the heap and uses Result instead of crashing"* -> *"Rust stores `AtmosphereState` in contiguous stack memory without heap indirection, while returning `Result<T, E>` obviates runtime exceptions and prevents abrupt panics."*
