# Quick Execution Commands (`Python`, `C`, `C++`, `Rust`, `MATLAB`)

> Replace `<file>` with your target filename (e.g. `hi_bro.py`, `main.c`, `main.cpp`, `main.rs`, `hi_bro.m`).

---

## 1. Python (`3.10+` & `.venv` QA)
```bash
# Run script (using repo .venv)
~/Documents/projects/lea/PY_Rust/L1/PYTHON/.venv/bin/python <file.py>

# Run pytest (disables system ROS 2 plugin conflict)
PYTEST_DISABLE_PLUGIN_AUTOLOAD=1 ~/Documents/projects/lea/PY_Rust/L1/PYTHON/.venv/bin/pytest -v <test_file.py>

# Type-check & lint
~/Documents/projects/lea/PY_Rust/L1/PYTHON/.venv/bin/mypy --strict <file.py>
~/Documents/projects/lea/PY_Rust/L1/PYTHON/.venv/bin/ruff check <file.py>
```

---

## 2. C (`C17` via `gcc`)
```bash
# Debug + strict warnings + Address/UB Sanitizers
gcc -std=c17 -Wall -Wextra -Werror -pedantic -g -fsanitize=address,undefined <file.c> -lm -o app.out && ./app.out

# Optimized release build (for benchmarks)
gcc -std=c17 -O3 -DNDEBUG -Wall -Wextra -Werror <file.c> -lm -o app.out && ./app.out
```

---

## 3. Modern C++ (`C++20` via `g++`)
```bash
# Debug + strict warnings + Address/UB Sanitizers
g++ -std=c++20 -Wall -Wextra -Werror -pedantic -g -fsanitize=address,undefined <file.cpp> -o app.out && ./app.out

# Optimized release build (for benchmarks)
g++ -std=c++20 -O3 -DNDEBUG -Wall -Wextra -Werror <file.cpp> -o app.out && ./app.out
```

---

## 4. Rust (`rustc` & `cargo`)
```bash
# Activate Rust PATH in current shell (only if rustc is not found)
. "$HOME/.cargo/env"

# Single-file compile & run
rustc <file.rs> -o app.out && ./app.out

# Cargo project (run, test, lint, format)
cargo run
cargo test
cargo clippy --all-targets -- -D warnings
cargo fmt --check
```

---

## 5. MATLAB (`R2025b`)
```bash
# Run .m script headlessly in terminal
matlab -batch "run('<file.m>')"

# 1-time Karunya license activation (if Error -1.2 appears)
~/MATLAB/bin/glnxa64/MathWorksProductAuthorizer.sh
```
