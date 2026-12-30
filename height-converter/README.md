# Height Converter in C

## 📖 Intro
A simple console-based **Height Converter** written in **C** that converts heights between centimeters (`cm`) and feet (`ft`) using `30.48` as the conversion factor.

---

## 🛠️ Technologies Used
* **C:** Core programming language used for control flow, arithmetic, and console I/O.
* **Standard I/O Library (`stdio.h`):** Handles prompts (`printf`) and user input (`scanf`).
* **GCC (MinGW-w64):** Compiler used to build the executable from the C source file.
* **Visual Studio Code & Git/GitHub:** Editing, testing, and repository hosting.

---

## ✨ Features
* **Two-Way Conversion:** Converts `ft` to `cm` (`0`) or `cm` to `ft` (`1`).
* **Menu-Driven CLI:** Simple numeric choice prompt before asking for the height value.
* **Two-Decimal Formatting:** Prints converted values rounded to two decimal places (`%.2f`).
* **Fallback Error Handling:** Prints an error message when an unsupported menu option is entered.

---

## ⌨️ Keyboard Shortcuts (Controls)
* **`0` or `1` + `Enter`:** Choose the conversion direction.
* **Number + `Enter`:** Submit the height value to convert.
* **`Backspace`:** Fix digits before pressing `Enter`.
* **`Ctrl + C`:** Stop execution at any prompt.

---

## ⚙️ The Process
1. **Variable Setup:** Declared `choice`, `cm`, and `foot` inside `main()`.
2. **Menu & Input:** Printed the conversion options and read the user's choice with `scanf`.
3. **Conditional Branching:** Used `if / else if / else` to execute the matching conversion formula or handle invalid choices.
4. **Testing:** Compiled with GCC and verified both conversion directions and invalid input handling.

---

## 🧠 What I Learned
* Structuring menu choices in C using `if / else if / else`.
* Applying unit conversion constants (`30.48`) with floating-point variables.
* Keeping console output consistent with units and newlines.

---

## 🚀 How It Could Be Improved
* **Output Polish:** Fix `hight` typos to `height`, add `ft` and `\n` to the `cm -> ft` output, and use a clearer error message.
* **Input Validation:** Reject negative height values or non-numeric input (`scanf` return value check).
* **Looping Menu:** Allow converting multiple values in one run without restarting the program.

---

## ▶️ How to Run It

### Prerequisites
* A C compiler such as **GCC**.

### Steps
1. **Navigate to the project folder:**
   ```bash
   cd height-converter
   ```
2. **Compile the source code:**
   ```bash
   gcc height_convert_calc.c -o height_converter
   ```
3. **Run the executable:**
   * **Windows:**
     ```bash
     height_converter.exe
     ```
   * **Linux / macOS:**
     ```bash
     ./height_converter
     ```

---

## 💻 Output Example
```text
Height conversion calculator
0. Foot to cm
1. Cm to foot
What would you like (1 or 0): 1
Enter the height in cm: 170
The height is 5.58 ft
```
