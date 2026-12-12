# TICKET: `L1-D01-R01` — Rust Port: Stack Structs, `Result<T, E>` & ISA Atmosphere

> **Stage:** `Stage 1 (Days 01–14)` | **Auto-Mode:** `Build (Mode 1)` | **Language:** `Rust 1.100.1`  
> **Rule:** Design every struct, enum, constant, and helper yourself inside the blank `src/lib.rs`. Tick `- [ ]` boxes manually ONLY after `cargo test`, `cargo clippy -- -D warnings`, `cargo fmt --check`, and [DEFENSE.md](DEFENSE.md) pass.

---

## 1. First-Principles Curiosity Brief
- **Genesis:** Python allocates every `AtmosphereState` on the heap and catches `NaN` or type errors only at runtime. Flight software requires `lean [= minimal and efficient]` stack-allocated structs and `compile-time [= checked before running]` error handling.
- **First-Principles Mechanism:**
  - *Stack Allocation (`Copy`):* `struct AtmosphereState` with four `f64`s occupies 32 contiguous bytes on the call stack—zero garbage collector, zero heap pointer indirection.
  - *`Result<T, E>` Instead of Exceptions:* Rust functions return `Ok(AtmosphereState)` or `Err(AltitudeError)`. The compiler forces every caller to handle `Err` explicitly.
- **Catastrophic Failure Mode:** Calling `.unwrap()` on `Result` or `Option` triggers a `panic!` that crashes the entire flight computer. Library code must `forbid [= strictly prohibit]` `.unwrap()`.

---

## 2. Readable Engineering Spec & Minimal Entry Contract

Build `src/lib.rs` from a completely blank file exposing these public items:

1. **`pub fn probe_machine_epsilon() -> (f64, f64)`**  
   Returns `((1.0 + 1e-16) - 1.0, (1.0 + 1e-15) - 1.0)`.
2. **`#[derive(Debug, Clone, Copy, PartialEq)] pub struct AtmosphereState`**  
   Public `f64` fields: `temperature_k`, `pressure_pa`, `density_kg_m3`, `speed_of_sound_mps`.
3. **`#[derive(Debug, Clone, Copy, PartialEq, Eq)] pub enum AltitudeError`**  
   Variants: `NonFinite`, `OutOfBounds`.
4. **`pub fn isa_atmosphere(altitude_m: f64) -> Result<AtmosphereState, AltitudeError>`**  
   - Reject `NaN` / `+/-Inf` with `Err(AltitudeError::NonFinite)`.
   - Reject `< 0.0` or `> 32_000.0` (including `85_000.1`) with `Err(AltitudeError::OutOfBounds)`.
   - Use the exact ISA 1976 constants & 3-layer equations from Python Day 01, precomputing `P1` and `P2` in `const` / layer array `[(f64, f64, f64, f64, f64); 3]`.

### Architecture & Refactoring Plan (Fill Before Coding)
- *Module Layout:* Constants & Types (`AtmosphereState`, `AltitudeError`) -> Precomputed Layer Table -> Pure Functions (`probe_machine_epsilon`, `isa_atmosphere`).
- *Your Prediction:* What is `std::mem::size_of::<AtmosphereState>()` in bytes? `<write prediction>`

---

## 3. Technical Terms Unlocked
- **Cargo Crate:** A Rust package (`Cargo.toml` + `src/lib.rs`) compiled and tested via `cargo test`.
- **Algebraic `enum`:** A type representing one of several distinct variants (`AltitudeError::NonFinite` vs. `OutOfBounds`).
- **Zero-Cost Abstraction:** Compile-time safety (`Result`, `struct`) that compiles down to native machine code with zero runtime overhead.
- **`clippy`:** Rust's official linter (`cargo clippy --all-targets -- -D warnings`) catching subtle performance and safety anti-patterns.

---

## 4. Acceptance Criteria & Manual Checklist
- [ ] **Clean-Room Build:** Implemented `src/lib.rs` from a 0-byte blank file (zero `.unwrap()`).
- [ ] **Tests Pass:** `cargo test` passes all tests in `tests/test_day01.rs`.
- [ ] **Lint & Format Clean:** `cargo clippy --all-targets -- -D warnings` and `cargo fmt --check` pass.
- [ ] **Oral Defense & Ledger:** Passed [DEFENSE.md](DEFENSE.md) and logged evidence in [../../../01_PROGRESS/03_MASTERY_LEDGER.md](../../../01_PROGRESS/03_MASTERY_LEDGER.md).
