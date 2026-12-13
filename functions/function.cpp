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

    std::cout << "ola " << name << " você tem " << year << " de idade";
}

int main() {
//aqui vc chama a sua função quando ela for executada vai pedir seus dados:
    std::cout << "===digite seus dados===" << "\n";
    date();
}