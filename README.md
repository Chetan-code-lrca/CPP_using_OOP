# C++ OOP Practice

A small collection of C++ examples for object-oriented programming coursework. The current example demonstrates **runtime polymorphism (late binding)** and safe ownership through a base-class pointer.

## Example: virtual functions and polymorphic destruction

The program stores three objects in an array of `std::unique_ptr<Base>` and calls `display()` through each pointer. The runtime type selects the overridden method.

When the array is destroyed, the virtual destructor dispatches through the base-class pointer. The output shows the derived destructor running before its base destructor, including the full `DerivedC -> DerivedB -> Base` chain.

Expected output:

```text
One
Two
Three
DerivedC destroyed
DerivedB destroyed
Base destroyed
DerivedB destroyed
Base destroyed
Base destroyed
```

## Requirements

- A C++17 compiler such as GCC or Clang

## Compile and run

Linux / macOS:

```bash
g++ -std=c++17 -Wall -Wextra -Wpedantic -Werror virtual_functions.cpp -o virtual_functions
./virtual_functions
```

Windows with MinGW:

```powershell
g++ -std=c++17 -Wall -Wextra -Wpedantic -Werror virtual_functions.cpp -o virtual_functions.exe
.\\virtual_functions.exe
```

## Concepts demonstrated

- Inheritance
- Virtual functions and `override`
- Polymorphic calls through base-class pointers
- RAII ownership with `std::unique_ptr`
- Virtual destructor dispatch and derived-to-base destruction order

GitHub Actions compiles the example with warnings treated as errors, enables AddressSanitizer and UndefinedBehaviorSanitizer, and checks its exact output on each push and pull request.
