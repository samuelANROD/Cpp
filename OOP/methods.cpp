#include <iostream>

//methods usando return
// methods é usado dessa forma igual a função de return:
class Calculo {
    public:
        int sum(int a, int b) {
           return a + b;
        } 
};

//usanndo method por fora fica assim:
class Calculo2 {
    public:
        int sum2(int x, int y); //você declara aqui
};

// implementa na classe aqui:
int Calculo2::sum2(int x, int y) {
    return x + y;
}

//method simples tipo void que imprime na tela
class Hello {
    public:
        void HW() {
            std::cout << "Hello World!";
        }
};

int main() {
    //declarando obj das classes
    Calculo calc;
    Calculo2 calc2;
    Hello Myobj;

    int resultado2 = calc2.sum2(10, 10);

    int resultado = calc.sum(10,10);

    std::cout << resultado2 << "\n";

    std::cout << "=================\n";

    std::cout << resultado << "\n";

    std::cout << "=================\n";

    Myobj.HW(); // usada como uma função a unica coisa diferente é que chama o objeto antes dela

    return 0;
}
