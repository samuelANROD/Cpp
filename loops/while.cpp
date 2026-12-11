#include <iostream>

// while crescente e decrescente

int main () {
    int i = 0;

    while(i < 5) {
        std::cout << i << std::endl; 
        i++; 
    };

    int countdown = 3;

    while (countdown > 0 ) {
        std::cout << countdown << std::endl;
        countdown--;
    }

    std::cout << "happy new year";

    return 0;
}