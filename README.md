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

### Manual

Copy the `include/cppprinter` directory to your project's include path.

### CMake

```cmake
add_library(your_target ...)
target_include_directories(your_target PRIVATE path/to/cppprinter/include)
```

## Building the Demo

If you have `cmake`:

```bash
mkdir build && cd build
cmake ..
make
./demo
```

Or manually with `g++`:

```bash
g++ -std=c++17 -Iinclude examples/demo.cpp -o demo
./demo
```
