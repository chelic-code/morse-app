#include "../core/output_morse.hpp"
#include "../core/input_morse.hpp"
#include <iostream>
#include <string>

int main() {
    std::string user_txt, offer_user;
    while (true) {
    std::cout << "1 - morse -> english" << std::endl;
    std::cout << "2 - english -> morse" << std::endl;
    std::cout << "3 - exit" << std::endl;
        std::getline(std::cin, user_txt);
    

    if (user_txt == "1") {
        std::cout << "enter text or offer on morse ";
        std::getline(std::cin, offer_user);
        std::cout << inp.input_user_morse(offer_user) << std::endl;
    }

    else if (user_txt == "2") {
        std::cout << "enter text or offer on english ";
        std::getline(std::cin, offer_user);
        std::cout << out.output_morse_logics(offer_user) << std::endl;
    }
    else if (user_txt == "3") {
        std::cout << "exit...." << std::endl;
        break;
    }
    else {
        std::cout << "error" << std::endl;
    }
}
    return 0;
}