#include <iostream>

class Myclass {
    public:
        int x; // pertence a publica: pode ser acessado e modificado fora da classe
    private:
        int y; // pertence a privada: pode ser só modificado dentro da classe
};

int main() {
    Myclass myObj; // criando o objeto para classe

    myObj.x = 25; // por isso que isso funciona e o de baixo não
    //myObj.y = 50; privado não pode ser modificada

    std::cout << myObj.x;
    
    return 0;
}