#include <iostream>
#include "cppprinter/printer.hpp"
#include "../vendor/nlohmann/json.hpp"

using namespace cppprinter;
using json = nlohmann::json;

int main() {
    std::cout << Style::Bold << Color::BrightCyan << "--- CppPrinter Demo ---" << reset << std::endl << std::endl;

    json j = {
        {"name", "CppPrinter Demo"},
        {"version", 1.0},
        {"features", {"ANSI colors", "Styles", "Vendor dependencies"}}
    };

    std::cout << Color::Magenta << "JSON Data:" << reset << std::endl;
    std::cout << Color::Cyan << j.dump(4) << reset << std::endl << std::endl;

    std::cout << Color::Red << "This is Red text" << reset << std::endl;
    std::cout << Color::Green << "This is Green text" << reset << std::endl;
    std::cout << Color::Blue << "This is Blue text" << reset << std::endl;
    std::cout << Color::Yellow << "This is Yellow text" << reset << std::endl;
    std::cout << Color::Magenta << "This is Magenta text" << reset << std::endl;
    std::cout << Color::Cyan << "This is Cyan text" << reset << std::endl;

    std::cout << std::endl;

    std::cout << BackgroundColor::Red << Color::White << " White text on Red background " << reset << std::endl;
    std::cout << BackgroundColor::Green << Color::Black << " Black text on Green background " << reset << std::endl;

    std::cout << std::endl;

    std::cout << Style::Bold << "Bold Text" << reset << std::endl;
    std::cout << Style::Dim << "Dim Text" << reset << std::endl;
    std::cout << Style::Underline << "Underlined Text" << reset << std::endl;
    std::cout << Style::Italic << "Italic Text" << reset << std::endl;
    std::cout << Style::Strikeout << "Strikeout Text" << reset << std::endl;

    std::cout << std::endl;
    std::cout << Style::Bold << Color::Green << "Done!" << reset << std::endl;

    return 0;
}
