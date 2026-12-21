#include <iostream>
// mais usadado na manipaulação de arquivo
// usado tambem em simulações fisicas
// geralmente é usado junto aos constructors
// um cria e o outro destroi, um abre outro fecha...
// ele destroi automaticamente um atributo depois dele ser usado

class Person {
    public:
        Person() {
           std::cout << "obj criado \n";
        }

        ~Person() {
            std::cout << "obj destroyed\n";
        }
};

int main() {
    Person person; // criando objeto aqui

    std::cout << "programa rodando... \n";

    return 0;
}

// ele imprime:
// obj criado
// programa rodando...
// obj destroyed