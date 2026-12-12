#include <iostream>

//define um conjunto de opções possíveis.
//enum: quais opções ou estados ele pode assumir?

enum Semaforo {
    VERMELHO,
    AMARELO,
    VERDE
};

int main() {

    Semaforo estado = VERMELHO;

    if (estado == VERMELHO) {
        std::cout << "Pare!\n";
    }
    else if (estado == AMARELO) {
        std::cout << "Atencao!\n";
    }
    else if (estado == VERDE) {
        std::cout << "Siga!\n";
    }

    return 0;
}
