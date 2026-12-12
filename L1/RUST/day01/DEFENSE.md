# DEFENSE: `L1-D01-R01` — Rust Closed-Book Oral & Written Defense

## 1. Five Closed-Book Oral Defense Questions
1. **Stack vs. Heap:** How many bytes does `AtmosphereState` occupy on the stack, and why does it need zero garbage collection compared to Python's `PyObject`?
2. **`Result<T, E>` vs. Exceptions:** Why does Rust return `Result<AtmosphereState, AltitudeError>` instead of throwing exceptions, and why is `.unwrap()` forbidden in library code?
3. **Method Syntax:** In Rust, how do you compute $e^x$, $\sqrt{x}$, and $a^b$ on `f64` values?
4. **Finiteness Guard:** Why must `!altitude_m.is_finite()` be checked before `altitude_m < 0.0 || altitude_m > 32_000.0`?
5. **Compile-Time Checks:** What did `rustc` and `cargo clippy` catch at compile time that Python only caught at runtime?

## 2. 150-Word IELTS Band 8.5+ Technical Summary
```text
<Draft your 150-word defense here>
```

## 3. Sign-Off Gate (Manual Only)
- [ ] Answered all 5 questions accurately without notes.
- [ ] 150-word summary reviewed for Band 8.5+ precision.
