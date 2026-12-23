// uma classe que herda de duas ou mais classes

#include <iostream>

class Planet {
    public:
        void rotate() {
            std::cout << "Rotating..." << std::endl;
        }
};

class Satellite {
    public:
        void orbit() {
            std::cout << "Orbiting..." << std::endl;
        }
};

class Earth : public Planet, public Satellite { // classe que herdou de duas classes
};

int main() {
    Earth earth;

    earth.rotate(); // Herdado de Planet
    earth.orbit();  // Herdado de Satellite

    return 0;
}