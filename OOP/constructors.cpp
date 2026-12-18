#include <iostream>
#include <string>

// ele serve para inicializar um objeto automaticamente em vez de ter que colocar um po um nos atributos
class Ship {
    public:
        std::string name;
        std::string color;

    Ship(std::string x, std::string y) { //constructors 
        name = x;
        color = y;
    }
};

int main() {
    Ship ship1("ship1", "blue");

    std::cout << ship1.name << " " << ship1.color << "\n";

    return 0;
}