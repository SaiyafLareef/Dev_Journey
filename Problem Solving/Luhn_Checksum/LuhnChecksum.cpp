#include "LuhnChecksum.h"
#include <iostream>


int doubleDigit(int digit) {
    int doubleDigit = digit * 2;
    int sum;
    if (doubleDigit > 9) {
        sum = 1 + doubleDigit % 10;
    } else {
        sum = doubleDigit;
    }
    std::cout << "Sum of digits in doubled number:" << sum << "\n";
    return sum;
}

void readChars() {
    char digit;
    int position = 1;
    int oddLengthcheckSum = 0;
    int evenLengthcheckSum = 0;

    std::cout << "Enter a number: \n";
    digit = std::cin.get();
    while (digit != 10) {
        if (position%2 == 0) {
            oddLengthcheckSum += doubleDigit(digit - '0');
            evenLengthcheckSum += digit - '0';
        }
        else {
            evenLengthcheckSum += doubleDigit(digit - '0');
            oddLengthcheckSum += digit - '0';
        }
        digit = std::cin.get();
        position++;
    }

    int checksum;
    if ((position - 1) % 2 == 0) checksum = evenLengthcheckSum;
    else checksum = oddLengthcheckSum;
    std::cout << "Checksum is " << checksum << ". \n";
    if (checksum % 10 == 0) {
        std::cout << "Checksum is divisible by 10. Valid. \n";
    } else {
        std::cout << "Checksum is not divisible by 10. Invalid. \n";
    }
}
