#include <iostream>
#include <string>

//OOP em c++ tem a mesma função do OOP do python o que muda é sua sintax
//class e obj como que eles funcionam:

class Myclass {
    public: //acesso especifico no caso aqui ela é publica      
        int Mynum; //atributos da classe 
        std::string Mystring; //atributos da classe
};

class Ship {
    public:
        std::string color;
        int year;
        std::string name;  
};

int main() {
    Myclass Myobj; // aqui estamos criando o objeto da nossa classe

    Ship Ship1;
    Ship Ship2;

    // 1
    Ship1.color = "blue"; 
    Ship1.year = 100000;
    Ship1.name = "nave_1";

    // 2
    Ship2.color = "red"; 
    Ship2.year = 1000;
    Ship2.name = "nave_2";

    // exemplo 1 mais simples
    Myobj.Mynum = 10; // atribuindo ao nosso obj um dos atributos
    Myobj.Mystring = "texto"; // para o mesmo obj pode usar-lo para atributos diferentes

    // imprimindo os valores -> Myclass
    std::cout << Myobj.Mynum << "\n";
    std::cout << Myobj.Mystring << "\n";

    // imprimindo valores ex2 -> Ship
    std::cout << "cor: " << Ship1.color << " seu ano é: " << Ship1.year << " e seu nome: " << Ship1.name << "\n";
    std::cout << "cor: " << Ship2.color << " seu ano é: " << Ship2.year << " e seu nome: " << Ship2.name << "\n";
    return 0;
}