#include <iostream>
#include <string>

//função simples de exemplo funcionamento muito semelhante a função em C
void date() {
    std::string name;
    int year;

    std::cout << "qual é seu nome: ";
    std::cin >> name;

    std::cout << "qual sua idade: ";
    std::cin >> year;

    std::cout << "ola " << name << " você tem " << year << " de idade" << "\n";
}

//em vez de declarar variavel dentro da função vc pode declarar como parametro assim:
void test(std::string name) {
    std::cout << name;
}

int main() {
//aqui vc chama a sua função quando ela for executada vai pedir seus dados:
    std::cout << "===digite seus dados===" << "\n";
    date();

    std::cout << "-----------------------------\n";

    //assim é criado dentro é chamado de parametro da função
    std::cout << "nome: ";
    test("sam");
}