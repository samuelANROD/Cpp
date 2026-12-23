// consiste em proteger os atributos de uma classe usando private
// e permitir que eles sejam modificados de maneira controlada 

#include <iostream>

class Planet {
    private:
        double mass; // protegido pelo private

    public: // por meio do public criamos uma função que permite colocar valor variavel privada
        void setMass(double newMass) {
            if (newMass > 0 ) {
                mass = newMass; // bem aqui que ocorre a "permissão"
            }
        }
    
    double getMass() { // func return simples 
        return mass;
    }
};

int main() {
    Planet earth;
    
    earth.setMass(5.97e24); // adicionamos um valor a mass usando uma função public
    std::cout << earth.getMass();

    return 0;
}