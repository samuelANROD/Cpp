#include <iostream>
//escolha caso bem simples em c++
//a lógica é a mesma em praticamente em todas as linguangens incluindo a sintax
int main() {
    int day;

    std::cout << "digite um dia da semana: ";
    std::cin >> day;

    switch (day) {
        case 1:
            std::cout << "Monday";
            break;
        case 2:
            std::cout << "Tuesday";
            break;
        case 3:
            std::cout << "Wednesday";
            break;
        case 4:
            std::cout << "Thursday";
            break;
        case 5:
            std::cout << "Friday";
            break;
        case 6:
            std::cout << "Saturday";
            break;
        case 7:
            std::cout << "Sunday";
            break;
    }

    return 0;
    }