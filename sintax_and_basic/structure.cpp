
#include <iostream>
#include <string>

//structure é um jeito de separar variaveis em uma estrutura. 
//parece um class de python.

struct sobre {
    //pessoa 1
    std::string name_01 = "sam";
    double altura_01 = 1.75;
    int idade_01 = 20;

    //pessoa 2
    int idade_02;
    std::string name_02;
    float altura_02;
};

int main() {

    // Criando duas pessoas
    // precisa declarar antes
    sobre pessoa_1;
    sobre pessoa_2;

    // Adicionando valores à pessoa 2
    //só da para adicionar depois que declara
    pessoa_2.idade_02 = 21;

    std::cout << "Digite o nome da pessoa 2: ";
    std::cin >> pessoa_2.name_02;

    std::cout << "Digite altura da pessoa 2: ";
    std::cin >> pessoa_2.altura_02;

    // Exibindo pessoa 1
    std::cout << "\n--- Pessoa 1 ---\n";
    std::cout << "Nome: " << pessoa_1.name_01 << "\n";
    std::cout << "Altura: " << pessoa_1.altura_01 << "\n";
    std::cout << "Idade: " << pessoa_1.idade_01 << "\n";

    // Exibindo pessoa 2
    std::cout << "\n--- Pessoa 2 ---\n";
    std::cout << "Nome: " << pessoa_2.name_02 << "\n";
    std::cout << "altura: " << pessoa_2.altura_02 << "\n";
    std::cout << "Idade: " << pessoa_2.idade_02 << "\n";

    return 0;
}
