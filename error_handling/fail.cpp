#include <iostream>

//a opção fail pode ser colocada dentro de um if 

int main() {
    int age;

    std::cout << "digite sua idade: ";
    std::cin >> age;

    // ela é um jeito mais genérico de dizer que errou
    //geralmente usada para colocar entradas não permitidas como:
    // digitar um numero quando pede str ou str quando se pede numero 
    if (std::cin.fail()) {
        std::cout << "erro digite um numero inteiro";
    }

    //mais tipos de erros:
    //std::cin.clear()      Limpa o estado de erro do cin.
    //std::cin.ignore()     Descarta caracteres pendentes na entrada.
    //std::runtime_error    Exceção de erro em tempo de execução.
    
    return 0;
}