#include <iostream>

// varios tipos de for loops que nao minha opn é mais útil que o while

int main () {
    
    // dois exemplos um deles é crescente e outro decrescente
    for (int i = 0; i < 5; i++) {
        std::cout << i << "\n";
    }

    for (int i = 5; i > 5; i--) {
        std::cout << i << "\n";
    }

// como fazer para percorrer de dois me dois ou qualquer outro valor
    for (int i = 0; i <= 10; i = i + 2) {
        std::cout << i << "\n"; 
    }

// percorrer e somar:
    int sum = 0;
    for (int i = 1; i <= 5; i++) {
        sum = sum + i;
    }
    std::cout << "Sum is " << sum;

    // loop para um loop
    for (int i = 1; i <= 2; ++i) {
        std::cout << "Outer: " << i << "\n"; // Executes 2 times
        for (int j = 1; j <= 3; ++j) {
            std::cout << " Inner: " << j << "\n"; // Executes 6 times (2 * 3)
        }
    }
    
    // percorrendo arrays:
    int myNumbers[5] = {10, 20, 30, 40, 50};
    for (int num : myNumbers) {
        std::cout << num << "\n";
    }

    return 0;
}