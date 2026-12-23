#include "input_morse.hpp"

std::string input_morse::input_user_morse(const std::string& morse) {
    std::string result, current; 
    for (unsigned char c : morse) {
        if (c == '.' || c == '-') {
            current += c;
        }
        else if (c == '/') {
            result += " ";
         }
        else if (c == ' ' && !current.empty()) {
            result += dict.to_text[current];
            current = "";
        }
        
    }
    if (!current.empty()) {
        result += dict.to_text[current];
    }
    return result;
} 
input_morse inp;
