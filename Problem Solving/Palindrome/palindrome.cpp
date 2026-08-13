#include "palindrome.h"
#include <iostream>

void palindromeOne() {
    std::cout << " \npalindrome-1\n-------------" << std::endl;
    for (int row = 1; row <= 5; row++) {
        for (int hashNum = 1; hashNum <= (6-row); hashNum++) {
            std::cout << "#";
        }
        std::cout << "\n";
    }
}

void palindromeTwo() {
    std::cout << " \npalindrome-2\n-------------" << std::endl;
    for (int row = 1; row <= 5; row++) {
        for (int hashNum = 1; hashNum <= (6-row); hashNum++) {
            std::cout << "#";
        }
        std::cout << "\n";
    }
}

void palindromeThree() {
    std::cout << " \npalindrome-3\n-------------" << std::endl;
    for (int row = 1; row <= 5; row++) {
        for (int hashNum = 1; hashNum <= 3-abs(3-row); hashNum++) {
            std::cout << "#";
        }
        std::cout << "\n";
    }
}

void palindromeFour() {
    std::cout << " \npalindrome-4\n-------------" << std::endl;
    for (int row = 1; row <= 5; row++) {
        for (int hashNum = 1; hashNum <= 3-abs(3-row); hashNum++) {
            std::cout << "#";
        }
        std::cout << "\n";
    }
}
