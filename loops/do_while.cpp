#include <iostream>

int main () {
    int i = 0;
    do {
        std::cout << i << "\n";
        i++;
    }
    while (i < 5);

    // do while aqui a condição barra mas mesmo assim é testado primeiro
    int j = 10;
    do {
        std::cout << "j is " << j << "\n";
        i++;
    } while (i < 5);

    return 0;
}