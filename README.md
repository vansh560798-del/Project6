# Project6 — Simple CLI Calculator in C

A beginner-friendly, menu-driven calculator written in C that performs the five basic arithmetic operations from the terminal.

## ✨ Features

- ➕ Addition (`+`)
- ➖ Subtraction (`-`)
- ✖️ Multiplication (`*`)
- ➗ Division (`/`) — with safe handling of division by zero
- 🧮 Modulus (`%`) — for integer inputs, with safe handling of modulus by zero
- 🔁 Continuous operation via a loop — run multiple calculations without restarting
- 🚪 Graceful exit option

## 🛠️ Tech Stack

- **Language:** C
- **Compiler:** GCC / Clang (any standard-compliant C compiler)
- **Standard:** C99 or later

## 📂 Project Structure

```
project6/
└── Project6.c   # Single source file containing the calculator logic
```

## ▶️ How to Compile and Run

**Compile:**
```bash
gcc Project6.c -o Project6
```

**Run:**
```bash
./Project6
```

On Windows:
```cmd
gcc Project6.c -o Project6.exe
Project6.exe
```

## 📖 Usage

Once running, you'll see the menu:

```
Press 1 for +
Press 2 for -
Press 3 for *
Press 4 for /
Press 5 for %
Press 0 for the exit
```

Enter a choice (0–5), then provide the two numbers when prompted. The program prints the result and loops back to the menu. Enter `0` to exit.

### Example

```
Enter your choice: 1
Enter the first number: 12
Enter the second number: 8
Addition of 12 and 8 is 20
```

## ⚠️ Error Handling

- Division or modulus by zero prints an error message and returns `0` instead of crashing.
- Invalid menu choices print `Invalid choice! Please enter a number between 0 and 5.`

## 💡 Possible Improvements

- Input validation for non-numeric entries (e.g., letters typed instead of numbers).
- Support for floating-point modulus via `fmod()`.
- Add more operations: power, square root, percentage, etc.
- Use function pointers for a more extensible design.
