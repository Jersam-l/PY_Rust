# PRIMARY_SOURCES.md — Verified Textbooks, Standards & Official Documentation

> **Zero-Fabrication Rule:** Only list real, standard references and official documentation roots. Never invent page numbers, DOIs, or unverified papers. Verify exact standard revisions before citing in formal papers.

---

## 1. Core Languages & Tooling (Official Docs)
- **Python 3.10+ Documentation:** https://docs.python.org/3/ (`struct`, `memoryview`, `dataclasses`, `asyncio`, `ctypes`, `cProfile`, `tracemalloc`)
- **The Rust Programming Language & Reference:** https://doc.rust-lang.org/book/ and https://doc.rust-lang.org/nomicon/ (FFI, `unsafe`, atomics, `#[repr(C)]`)
- **Rustonomicon / Atomics & Locks:** Mara Bos, *Rust Atomics and Locks* (O'Reilly, 2023) — canonical reference for `Acquire`/`Release`, cache lines, and lock-free SPSC queues.
- **C++ Reference:** https://en.cppreference.com/ (C++17/C++20 RAII, `std::span`, `std::variant`, `<atomic>`, `alignas`)
- **Linux `perf` & Profiling:** Brendan Gregg, *Systems Performance* (2nd ed., Addison-Wesley) & Linux `perf` wiki (https://perf.wiki.kernel.org/)

---

## 2. Numerical Methods, CFD, FEM & Verification/Validation (Spike A)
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

---

## 3. Embedded Systems, Flight Software, GNC & Mechanical Design (Spike B)
- **Attitude Estimation & Quaternions:**
  - Joan Solà, *"Quaternion Kinematics for the Error-State Kalman Filter"* (2017) — canonical reference for $SO(3)$ error-state MEKF.
  - F. Landis Markley & John L. Crassidis, *Fundamentals of Spacecraft Attitude Determination and Control* (Springer, 2014)
- **Discrete Control & DSP:** Gene F. Franklin, J. David Powell, & Michael L. Workman, *Digital Control of Dynamic Systems* (anti-windup, PID, discretization)
- **GD&T & Tolerance Stack-Up:** **ASME Y14.5** (*Dimensioning and Tolerancing*)
- **Safety-Critical Software Discipline *(Reference Only — Not Certification Authority)*:**
  - **RTCA DO-178C / EUROCAE ED-12C:** *Software Considerations in Airborne Systems and Equipment Certification*
  - **MISRA C:2012 / MISRA C++:2023:** Guidelines for safety-critical C and C++ subsets
  - **SAE ARP4754A / ARP4761:** Civil aircraft systems development & FMEA safety assessment
