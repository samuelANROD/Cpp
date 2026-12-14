#include <iostream>

//uma função menor, mesma lógica só que menor
//[capture] (parameters) { code }; 
//ela é escrita dentro do main
int main() {

    // função lambda
    auto sum = [](int x, int y) {
        return x + y;
    };

    std::cout << sum(5, 3);

    return 0;
}