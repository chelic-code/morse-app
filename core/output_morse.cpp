#include "output_morse.hpp"
#include <cctype>
#include "list_morse.hpp"

std::string output_morse::output_morse_logics(const std::string& text_us) {
    std::string result;
    for (unsigned char c : text_us) {
        c = std::toupper(c);
        if (c == ' ') {
            result += "/ ";
        }
        else if (dict.to_morse.count(c)) {
            result += dict.to_morse[c] + " ";
        }
    }
    return result;
}
output_morse out;