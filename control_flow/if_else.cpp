#include <iostream>

int main() {
    int num1;
    int num2;

    std::cout << "digite dois valores: " << std::endl;
    std::cin >> num1;
    std::cin >> num2;

    if (num1 + num2 > 20) {
        std::cout << "a soma passa de 20";
    } else if (num1 + num2 < 20) {
        std::cout << "a soma não chega a 20";
    } else if (num1 + num2 == 20) {
        std::cout << "a soma é exatamente igual a 20";
    } else {
        std::cout << "nenhum dos anteriores";
    }

    return 0;
}