# C Practice Projects

A minimalist collection of small console applications and mini-projects written in **C** to practice core programming concepts, problem-solving, and clean code structure during my first year in Computer Science.

---

## 📂 Repository Structure

```text
c-practice-projects/
├── compound-interest/
│   ├── compound_interest.c
│   └── README.md
├── height-converter/
│   ├── height_convert_calc.c
│   └── README.md
├── mad-libs-game/
│   ├── mad_libs_game.c
│   └── README.md
└── README.md
```

---

## 🛠️ Projects List

| Project | Description | Key Concepts |
| :--- | :--- | :--- |
| **[`compound-interest/`](./compound-interest)** | Calculates compound interest from principal, annual rate, years, and compounding frequency. | `double`, `math.h`, `pow()`, formatted output |
| **[`height-converter/`](./height-converter)** | Converts heights between centimeters (`cm`) and feet (`ft`) via a menu-driven CLI. | `if / else if / else`, `float`, input branching |
| **[`mad-libs-game/`](./mad-libs-game)** | Interactive console word game that builds a short story from user inputs. | Strings, console I/O, formatting |

---

## ▶️ How to Compile & Run

### Prerequisites
* A C compiler such as **GCC** (MinGW-w64 on Windows, or standard `gcc` on Linux/macOS).

### General Steps
1. **Clone the repository:**
   ```bash
   git clone [https://github.com/abdenoraissa-dev/c-practice-projects.git](https://github.com/abdenoraissa-dev/c-practice-projects.git)
   cd c-practice-projects
   ```
2. **Navigate to any project folder:**
   ```bash
   cd height-converter
   ```
3. **Compile and run:**
   * **Standard C programs:**
     ```bash
     gcc height_convert_calc.c -o height_converter
     ./height_converter
     ```
   * **Programs using `<math.h>` (like `compound-interest` on Linux/macOS):**
     ```bash
     gcc compound_interest.c -o compound_interest -lm
     ./compound_interest
     ```

---

## 📝 Notes
* Only source files (`.c`) and documentation (`README.md`) are tracked; compiled executables (`.exe`) are excluded.
* New mini-projects are added gradually as I progress in C.
