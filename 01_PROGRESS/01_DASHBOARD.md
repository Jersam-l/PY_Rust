# 01 — Live Engineering Dashboard (Manual Cockpit)

> **Timeline:** **9 Dec 2026 -> 31 March 2027 (112 days remaining)**  
> **Single Tracking Hub:** Update ONLY this folder (`01_PROGRESS/`) manually. Never let an AI check `- [ ]` boxes.

---

## 1. Active Sprint Pointer
- **Current Horizon:** Horizon 1 — 49-Day Comparative Core (`Python` ↔ `C` ↔ `Modern C++` ↔ `Rust` + `MATLAB`)
- **Current Stage & Day:** **Stage 1 (Zero-to-Fluency) | Day 01**
- **Active Ticket ID:** **`L1-D01-T01`** ([02_L1_49DAY_PLAN.md](02_L1_49DAY_PLAN.md))
- **Weekly Time Mode:** `<Choose: 20 hrs/week Heavy BTech | 35 hrs/week Break/Light>` ([02_L1_49DAY_PLAN.md](02_L1_49DAY_PLAN.md))
- **Active Project Gate:** `UNSTARTED` (`SPEC` next; see [../projects/README.md](../projects/README.md))
- **Last Completed Checkbox:** `None yet — calibrated for Beginner C/C++/Rust baseline on 2026-12-08`

---

## 2. Day 00 Setup Gate (Audited 2026-12-09)
Present (`[PROVEN]`): `python3 3.10.12` + `L1/PYTHON/.venv` (`pytest 9.2.0`, `mypy 2.4.1`, `ruff 0.17.6`), `rustc/cargo 1.100.1` (`clippy`, `rustfmt`), `gcc/g++ 11.4.0`, `cmake 3.22.1`, `gdb 12.1`, `perf 6.8.12`, `git 2.34.1`, `docker 29.6.1`, `MATLAB R2025b` (`4.4 GB` core in `~/MATLAB`), plus Antigravity IDE extensions (`rust-analyzer`, `even-better-toml`, `vscode-lldb`, `vscode-clangd`, `webfreak.debug`, `cmake-tools`, `twxs.cmake`, `ruff`, `mypy-type-checker`, `mathworks.language-matlab` wired via `"MATLAB.installPath"`).
- [ ] Verify Rust (`rustc --version` & `cargo clippy --version`) in your own terminal (`~/.cargo/env`) and confirm in [03_MASTERY_LEDGER.md](03_MASTERY_LEDGER.md).
- [ ] Activate your **Karunya Campus MATLAB R2025b** license (`~/MATLAB/bin/glnxa64/MathWorksProductAuthorizer.sh`), then verify `matlab -batch "run('L1/MATLAB/hi_bro.m')"`.
- [ ] Install `valgrind` and optional `clang`/`lldb` via `sudo apt update && sudo apt install -y valgrind clang lldb`.
- [ ] Verify `L1/PYTHON/.venv/bin/pytest --version` and sign off Day 00 in [03_MASTERY_LEDGER.md](03_MASTERY_LEDGER.md).
- [ ] Capture/export `https://jersamlithin.vercel.app/` snapshot (`[UNCHECKED]`) for gap audit.

---

## 3. 14-Day Closed-Book Rebuilds Due
| Kernel | Original `L2` Date | Rebuild Due Date | Status |
| :--- | :--- | :--- | :--- |
| *Populates automatically after Day 03/04 clean-room pass* | `_pending_` | `_pending_` | - [ ] |

---

## 4. Horizon Milestones & Progress Files
- **Curriculum & Daily Checkboxes (Days 01–49):** [02_L1_49DAY_PLAN.md](02_L1_49DAY_PLAN.md)
- **Evidence-Only Mastery Ledger (`L0–L5`):** [03_MASTERY_LEDGER.md](03_MASTERY_LEDGER.md)
- **Global Applications, Hiring Matrix & IELTS:** [04_CAREER_AND_IELTS.md](04_CAREER_AND_IELTS.md)

### Macro Checkpoints (Manual Only)
- [ ] **Stage 1 Gate (Day 14):** Closed-book multi-file Python + C++ + Rust build & `MODE 4` pointer/borrow audit passed (exit beginner ramp).
- [ ] **Stage 2 Gate (Day 32):** 3 timed DSA/systems drills + live `gdb`/`ASan` bug diagnosis passed.
- [ ] **Stage 3 Gate (Day 49 / Horizon 1 Complete):** AeroPulse capstone + Stage-3 14-day rebuilds + 200-word IELTS oral defense passed.
- [ ] **Horizon 2 Complete (Days 50–113 | By 31 Mar 2027):** 2 Tier-2 MVP v0.1 artifacts shipped + `jersamlithin.vercel.app` updated + 3-path applications & 4 IELTS mocks done.
- [ ] **Horizon 3 In Flight (Apr 2027 – May 2028+):** CUDA/ROS 2/physical hardware mini-product + PPO / direct sponsorship / founding execution.
