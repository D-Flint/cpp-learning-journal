# C++ syntax cheat sheet

## Reading a small program

```cpp
#include <iostream>

int main() {
  // Keep the original score available for comparison.
  const int score{7};
  const int newScore{score + 1};
  std::cout << score << " became " << newScore << '\n';
}
```

- `#include <iostream>` makes standard input and output available. The `std::` prefix identifies names from the standard library.
- `main` is where the program starts. Reaching its closing brace returns success.
- `int` holds a whole number. The braces in `score{7}` give it its initial value. `const` prevents reassignment.
- `std::cout <<` writes each item in order. Here the line reads `7 became 8`. The character `'\n'` starts a new line.
- `;` ends a statement such as a declaration or a print instruction. `//` starts a comment.

## Values and operators

| Write | Meaning |
| --- | --- |
| `double length{2.5};` | A number that can have a fractional part. Some decimals are approximate. |
| `bool open{true};` | A value that is either `true` or `false`. |
| `char grade{'A'};` | One character in single quotes. |
| `std::string name{"Lin"};` | Text in double quotes. Include `<string>`. |
| `+  -  *  /` | Add, subtract, multiply, divide. |
| `7 / 2`, `7 % 2`, `7 / 2.0` | Integer division gives `3`, remainder gives `1`, floating-point division gives `3.5`. |
| `x = 5;` and `x == 5` | Assign a value to `x` and compare `x` with a value, respectively. |
| `!=  <  <=  >  >=` | Compare for inequality or order. |
| `&&`, `\|\|`, `!` | Logical AND, OR and NOT. |

## Decisions, loops and functions

```cpp
// Count passing scores without copying the collection.
int countPassing(const std::vector<int>& scores) {
  int count{0};
  for (int score : scores) {
    if (score >= 50) {
      ++count;
    }
  }
  return count;
}
```

Include `<vector>` and put the function above `main`. A vector holds a sequence of values. The loop visits each score, `if` checks the threshold, and `++count` adds one. The call `countPassing({49, 50, 80})` returns `2`.

## Copies, references and pointers

With `int seats{4};` already in scope, compare these declarations.

| Declaration | What happens |
| --- | --- |
| `int copy{seats};` | Changing `copy` leaves `seats` alone. |
| `int& alias{seats};` | Writing to `alias` changes `seats`. |
| `const int& view{seats};` | You can read the original value through `view`. You cannot change it through `view`. |
| `int* ptr{&seats};` | `ptr` holds the address of `seats`. Use `*ptr` to access that value while it is alive. |

A pointer can hold `nullptr` to indicate it points to nothing. Only dereference a pointer when you know it points to a live object.

See [Start here](../README.md#start-here) for compile and run commands.
