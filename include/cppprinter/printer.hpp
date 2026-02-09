#ifndef CPPPRINTER_PRINTER_HPP
#define CPPPRINTER_PRINTER_HPP

#include <iostream>
#include <string>

namespace cppprinter {

enum class Color {
    Default = 39,
    Black = 30,
    Red = 31,
    Green = 32,
    Yellow = 33,
    Blue = 34,
    Magenta = 35,
    Cyan = 36,
    White = 37,
    BrightBlack = 90,
    BrightRed = 91,
    BrightGreen = 92,
    BrightYellow = 93,
    BrightBlue = 94,
    BrightMagenta = 95,
    BrightCyan = 96,
    BrightWhite = 97
};

enum class BackgroundColor {
    Default = 49,
    Black = 40,
    Red = 41,
    Green = 42,
    Yellow = 43,
    Blue = 44,
    Magenta = 45,
    Cyan = 46,
    White = 47,
    BrightBlack = 100,
    BrightRed = 101,
    BrightGreen = 102,
    BrightYellow = 103,
    BrightBlue = 104,
    BrightMagenta = 105,
    BrightCyan = 106,
    BrightWhite = 107
};

enum class Style {
    Reset = 0,
    Bold = 1,
    Dim = 2,
    Italic = 3,
    Underline = 4,
    Blink = 5,
    Reverse = 7,
    Hidden = 8,
    Strikeout = 9
};

inline std::ostream& operator<<(std::ostream& os, Color color) {
    return os << "\033[" << static_cast<int>(color) << "m";
}

inline std::ostream& operator<<(std::ostream& os, BackgroundColor color) {
    return os << "\033[" << static_cast<int>(color) << "m";
}

inline std::ostream& operator<<(std::ostream& os, Style style) {
    return os << "\033[" << static_cast<int>(style) << "m";
}

// Helper to reset all formatting
inline std::ostream& reset(std::ostream& os) {
    return os << "\033[0m";
}

} // namespace cppprinter

#endif // CPPPRINTER_PRINTER_HPP
