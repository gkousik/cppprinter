# CppPrinter

A simple, header-only C++17 library for pretty printing to the terminal with colors and styles using ANSI escape codes.

## Features

- Foreground colors (Standard and Bright)
- Background colors (Standard and Bright)
- Text styles (Bold, Dim, Italic, Underline, etc.)
- Stream-based API (`std::ostream` manipulators)

## Usage

Just include `cppprinter/printer.hpp` and use the manipulators with `std::cout`.

```cpp
#include <iostream>
#include "cppprinter/printer.hpp"

using namespace cppprinter;

int main() {
    std::cout << Color::Red << "This is red" << reset << std::endl;
    std::cout << Style::Bold << Color::Green << "Bold Green" << reset << std::endl;
    return 0;
}
```

## Integration

Copy the `include/cppprinter` directory to your project's include path.

## Building the Demo

Manually with `g++`:

```bash
g++ -std=c++17 -Iinclude examples/demo.cpp -o demo
./demo
```

## Running Tests

To run the standalone unit tests:

```bash
g++ -std=c++17 -Iinclude tests/test_printer.cpp -o run_tests
./run_tests
```
