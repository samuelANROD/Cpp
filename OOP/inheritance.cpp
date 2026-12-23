#include <iostream>
// herança simples
// é quando uma outra classe herda um atributo e uma função de outra
class Planet {
    public:
        void rotate() {
            std::cout << "Planet is rotating!" << std::endl;
        }
};

// aqui nessa caso a class earth esta herdando a função da classe Planet
class Earth : public Planet {
};

int main() {
    Earth earth; // aqui esta sendo usado a class earth só que com metodo herdado da class planet
    
    earth.rotate(); // Herdado de Planet

    return 0;
}