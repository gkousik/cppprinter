#include <iostream>
#include <sstream>
#include <cassert>
#include "cppprinter/printer.hpp"

using namespace cppprinter;

void test_colors() {
    std::stringstream ss;
    
    ss << Color::Red;
    assert(ss.str() == "\033[31m");
    ss.str("");

    ss << Color::BrightGreen;
    assert(ss.str() == "\033[92m");
    ss.str("");

    ss << Color::Default;
    assert(ss.str() == "\033[39m");
    ss.str("");
    
    std::cout << "test_colors passed!" << std::endl;
}

void test_background_colors() {
    std::stringstream ss;
    
    ss << BackgroundColor::Blue;
    assert(ss.str() == "\033[44m");
    ss.str("");

    ss << BackgroundColor::BrightYellow;
    assert(ss.str() == "\033[103m");
    ss.str("");
    
    std::cout << "test_background_colors passed!" << std::endl;
}

void test_styles() {
    std::stringstream ss;
    
    ss << Style::Bold;
    assert(ss.str() == "\033[1m");
    ss.str("");

    ss << Style::Underline;
    assert(ss.str() == "\033[4m");
    ss.str("");

    ss << Style::Reset;
    assert(ss.str() == "\033[0m");
    ss.str("");
    
    std::cout << "test_styles passed!" << std::endl;
}

void test_reset_helper() {
    std::stringstream ss;
    
    ss << reset;
    assert(ss.str() == "\033[0m");
    
    std::cout << "test_reset_helper passed!" << std::endl;
}

int main() {
    test_colors();
    test_background_colors();
    test_styles();
    test_reset_helper();
    
    std::cout << "\nAll tests passed successfully!" << std::endl;
    return 0;
}
