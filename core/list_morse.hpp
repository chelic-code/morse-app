#pragma once

#include <map>
#include <iostream>
#include <string>
#include <vector>

struct letters_morse {

    std::map<char, std::string> to_morse;
    std::map<std::string, char> to_text;
    letters_morse();
};
