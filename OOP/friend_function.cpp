// uma função externa da classe que recebe permissão
// se parece com um encapsulamento só que com uma função externa
#include <iostream>

class Planet {
    private:
        double mass = 5.97e24;

    public:
        friend void showMass(Planet p);
};

//função externa
void showMass(Planet p) {
    std::cout << p.mass << std::endl; // acessando mass
}

int main() {
    Planet earth;

    showMass(earth);
    
    return 0;
}