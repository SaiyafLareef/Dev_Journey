#include <iostream>

void decodeMessage() {
    char outputCharacter;

    std::cout << outputCharacter;

    enum modeType { UPPERCASE, LOWERCASE, PUNCTUATION };
    modeType mode = UPPERCASE;

    char digitChar;
    std::cout << "Enter numbers:";
    do {
        digitChar = std::cin.get();
        int number = digitChar - '0';

        digitChar = std::cin.get();

        while (digitChar != 10 && digitChar != ',') {
            number = number * 10 + (digitChar - '0');
            digitChar = std::cin.get();
        }

        switch (mode) {
            case UPPERCASE:
                number %= 27;
                if (number == 0) {
                    mode = LOWERCASE;
                    continue;
                }
                outputCharacter = number + 'A' - 1;
                break;

            case LOWERCASE:
                number %= 27;
                if (number == 0) {
                    mode = PUNCTUATION;
                    continue;
                }
                outputCharacter = number + 'a' - 1;
                break;

            case PUNCTUATION:
                number %= 9;
                if (number == 0) {
                    mode = UPPERCASE;
                    continue;
                }

                switch (number) {
                    case 1: outputCharacter = '!'; break;
                    case 2: outputCharacter = '?'; break;
                    case 3: outputCharacter = ','; break;
                    case 4: outputCharacter = '.'; break;
                    case 5: outputCharacter = ' '; break;
                    case 6: outputCharacter = ';'; break;
                    case 7: outputCharacter = '"'; break;
                    case 8: outputCharacter = '\''; break;
                }
                break;
        }

        std::cout << outputCharacter;

    } while (digitChar != 10);

    std::cout << '\n';
}
