#include <iostream>

//existem alguns tipos de scope
//universal -> serve para main, função ... tudo
//função -> main e função mas só funciona se a função ser chamada
//main -> só existe no main

// variavel criada fora da função e do main:
int x_01 = 5;

// variavel criada dentro de uma função:
void Num() {
    int x_02 = 10;
    std::cout << x_02 << "\n";
}

// variavel criada dentro do main:
int main() {
    int x_03 = 20;

    //chamando as variaveis:
    std::cout << x_01 << "\n"; // variavel universal ela pode ser chamada em qualquer função e no main
    Num(); // variavel de função só pode ser chamada se a função vier junto mas pode ser modifica com return
    std::cout << x_03; // variavel do main só existe no main e só pode ser chamado no main
    
    return 0;
}