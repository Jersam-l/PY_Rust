# DEFENSE: `L1-D01-C01` — C17 Closed-Book Oral & IELTS Defense

## 1. Five Closed-Book Oral Defense Questions
1. **Out-Pointer Pattern:** Why does `isa_atmosphere` return `AltitudeStatus` and write into `AtmosphereState *out_state` instead of returning a struct or throwing an exception?
2. **`NULL` Safety:** What happens in hardware/OS memory if you dereference `out_state` without checking `out_state == NULL` first?
3. **Header Guards & Linkage:** Why do we put `#ifndef ISA_ATMOSPHERE_H` in `.h`, and why mark `LAYERS` as `static const` inside `.c`?
4. **C Math & Linking:** Why does `gcc` require `-lm` when calling `exp`, `sqrt`, or `pow`?
5. **Sanitizers:** What bugs do `-Wall -Wextra -Werror` and `-fsanitize=address,undefined` catch that plain `gcc` ignores?

## 2. 150-Word IELTS Band 8.5+ Technical Summary
*(Weave 5–6 C1/C2 words with `[= meaning]` inline, e.g., `compelling [= forcing]`, `dereference [= access via pointer]`, `linkage [= symbol visibility]`, `superfluous [= unnecessary]`, `mitigate [= reduce severity]`.)*

```text
<Draft your 150-word defense here>
```

- **Casual -> Band 8.5+ Rewrite Target:** *"In C you have to check for NULL yourself or the program crashes"* -> *"Because C provides no runtime null-safety checks, explicitly guarding against `NULL` before dereferencing out-pointers mitigates segmentation faults."*

## 3. Sign-Off Gate (Manual Only)
- [ ] Answered all 5 questions accurately without notes.
- [ ] 150-word summary reviewed for Band 8.5+ lexical precision.
