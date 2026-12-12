# DEFENSE: `L1-D01-R01` — Rust Closed-Book Oral & IELTS Defense

> **Instructions:** Close all code and notes. Answer all 5 questions from memory, then write a 150-word IELTS Band 8.5+ summary comparing Python and Rust.

## 1. Five Closed-Book Oral Defense Questions
1. **Stack vs. Heap:** How many bytes does `AtmosphereState` occupy on the stack, and how does `Copy` eliminate heap `indirection [= pointer lookup]` compared to Python's `PyObject`?
2. **`Result<T, E>` vs. Exceptions:** Why does Rust return `Result<AtmosphereState, AltitudeError>` instead of throwing exceptions, and how does forbidding `.unwrap()` `preempt [= prevent before happening]` runtime crashes?
3. **Method Receiver Syntax:** In Rust, how do you compute $e^x$, $\sqrt{x}$, and $a^b$ on `f64` values?
4. **Finiteness Guard:** Why must `!altitude_m.is_finite()` run before `!(0.0..=32_000.0).contains(&altitude_m)` to `mitigate [= reduce the severity of]` silent `NaN` bugs?
5. **Compile-Time Checks:** What did `rustc` and `cargo clippy -- -D warnings` catch at compile time that Python only caught at runtime?

## 2. 150-Word IELTS Band 8.5+ Technical Summary
*(Weave 5–6 varied C1/C2 words with `[= plain meaning]` inline, e.g., `explicit [= clearly stated]`, `deterministic [= predictable]`, `indirection [= pointer lookup]`, `contiguous [= touching in memory]`, `preempt [= prevent before happening]`, `abruptly [= suddenly]`.)*

```text
<Draft your 150-word defense here>
```

- **Casual -> Band 8.5+ Rewrite Target:** *"In Rust I know the errors before running the code, whereas Python only shows them when you run tests"* -> *"Rust's `Result` enum and strict type system preempt error-handling omissions at compile time, yielding deterministic stack performance compared to Python's runtime exceptions."*

## 3. Sign-Off Gate (Manual Only)
- [ ] Answered all 5 questions accurately without notes.
- [ ] 150-word summary reviewed for Band 8.5+ lexical precision and zero unsupported claims.
