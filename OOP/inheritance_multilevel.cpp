#include <iostream>
// é quando um class herda de uma que herdou de outra classe

class Planet {
    public:
        void rotate() {
            std::cout << "Rotating..." << std::endl; // classe 1
        }
};

class Earth : public Planet {
    public:
        void supportLife() {
            std::cout << "Supports life!" << std::endl; // classe 2 herdou rotate da 1
        }
};

class EarthSystem : public Earth { // classe 3 herdou supportlife e rotate da classe 2 que herdou rotate da classe 1
};

int main() {
    EarthSystem system;

    system.rotate();      // Herdado de Planet
    system.supportLife(); // Herdado de Earth

    return 0;
}