# C++ Simple Calculator Class (clsCalculator)

A lightweight object-oriented calculator implemented in C++. This project demonstrates foundational object-oriented programming (OOP) principles in C++, including data encapsulation, state tracking, and simple undo functionality.

---

## 🚀 Overview

The `clsCalculator` class manages a running total (`_result`) and tracks the history of operations. It allows users to chain arithmetic operations together, handle basic edge cases like division by zero, and provides the ability to undo the very last operation performed.

### Key Learning Concepts Covered:
- **Encapsulation:** Class attributes (`_result`, `_lastNumber`, etc.) are hidden as `private` members, exposed only through `public` method interfaces.
- **State Preservation:** The object tracks its prior state (`_previousResult`) to support a single-level history rollback.
- **Robustness/Defensive Programming:** Safely intercepting division by zero to prevent runtime program crashes.

---

## 🛠️ Class Structure

### Private Members
- `float _result`: Holds the current running total.
- `float _lastNumber`: Tracks the operand used in the most recent operation.
- `string _lastOperation`: A textual representation describing the last executed math step (e.g., "Adding", "Dividing").
- `float _previousResult`: Stores the result *prior* to the last operation to enable `cancelLastOperation()`.
- `bool _isZero(float num)`: Helper method used internally to check for zero values.

### Public Methods
- `void clear()`: Resets the calculator's running values and operational memory back to zero.
- `void add(int num)`: Adds the specified integer to the current total.
- `void subtract(int num)`: Subtracts the specified integer from the current total.
- `void multiply(int num)`: Multiplies the current total by the specified integer.
- `void divide(int num)`: Divides the current total by the specified integer. **Safely falls back to dividing by 1 if 0 is passed.**
- `void cancelLastOperation()`: Reverts the calculator state to the value held before the last operation was performed (1-step undo).
- `void printResult()`: Outputs the status message outlining the operation description, operand, and the current result to the console.

---

## 💻 Sample Code Execution

The `main()` function tests a series of chained arithmetic commands sequentially:

```cpp
int main()
{
	clsCalculator calculator1;
	calculator1.clear();
	calculator1.add(10);
	calculator1.printResult();

	calculator1.add(100);
	calculator1.printResult();

	calculator1.subtract(20);
	calculator1.printResult();

	calculator1.divide(0); // Handled safely!
	calculator1.printResult();

	calculator1.divide(2);
	calculator1.printResult();

	calculator1.multiply(3);
	calculator1.printResult();

	calculator1.cancelLastOperation(); // Undoes the multiplication step
	calculator1.printResult();

	calculator1.clear();
	calculator1.printResult();
}
