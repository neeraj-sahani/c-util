# C Utility Library

A comprehensive C utility library providing common functions and macros that are missing from the standard C library, making C development more productive and type-safe.

## Features

### 🚀 Array Operations

- **Print arrays of any type**: `printv()` - supports int, float, double, long, short, char, bool, and unsigned variants
- **Length calculation**: `len()` - generic macro for getting array lengths
- **Type-safe operations** using C11 `_Generic`

### 📊 Math Utilities

- **Min/Max functions**: `min()`, `max()` - variadic functions supporting multiple numeric types
- **Random number generation**: `randInt()`, `randFloat()`, `randDouble()` - with automatic seeding
- **Value swapping**: `swap()` macro for any type

### 📝 String Manipulation

- **Case conversion**: `str_upper()`, `str_lower()`, `str_capitalize()`, `str_title()`
- **Whitespace handling**: `str_strip()` - remove leading/trailing whitespace

## Quick Start

```c
#include "util.h"

int main() {
    // Array printing
    int numbers[] = {1, 2, 3, 4, 5};
    printv(numbers);  // Output: [1, 2, 3, 4, 5]

    // Array length
    printf("Length: %d\n", len(numbers));

    // String manipulation
    char text[] = "  hello world  ";
    str_strip(text);
    str_upper(text);
    printf("%s\n", text);  // Output: HELLO WORLD

    // Math operations
    int largest = max(5, 2, 9, 1, 7);  // Returns 9
    int smallest = min(5, 2, 9, 1, 7); // Returns 1

    // Random numbers
    int random_num = randInt(1, 100);
    double random_float = randDouble(0.0, 1.0);

    // Swapping
    int a = 10, b = 20;
    swap(a, b);

    return 0;
}
```
