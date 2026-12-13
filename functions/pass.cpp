#include <iostream>

//structure e funções
struct Num {
    int Num_01; 
    int Num_02;
    int Num_03;
};

//função simples de soma para as variaveis da estrutura Num
int sum(Num c) {
    return c.Num_01 + c.Num_02 + c.Num_03;
}

//pode se usar uma função só para percorrer um arrays:
//ele tem seu parametro
void myFunction(int myNumbers[5]) {
    for (int i = 0; i < 5; i++) {
        std::cout << myNumbers[i] << "\n";
    }
}

//aqui declara os valores do array e depois utiliza-se a função criada:
int main() {
    int myNumbers[5] = {10, 20, 30, 40, 50};
    myFunction(myNumbers);

    std::cout << "=========================\n";

    //aqui eu declaro uma unica vez a estrutura pq tem que lembrar que 
    //estrutura serve para organizar varias funções
    Num num1;

    std::cout << "digite valor 1: ";
    std::cin >> num1.Num_01;

    std::cout << "digite valor 2: ";
    std::cin >> num1.Num_02;

    std::cout << "digite valor 3: ";
    std::cin >> num1.Num_03;

    sum(num1);

    return 0;
} 