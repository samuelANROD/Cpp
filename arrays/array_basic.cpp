#include <iostream>

int main () {
    std::string computer[3] = {"RAM", "SSD", "plalca mãe"};

    std::cout << "peça 1 do computador: " << computer[0] << std::endl;

    std::cout << "=========================================" << "\n";

    //usando for para percorrer:
    int Mynum[11] = {1, 2 , 3, 4, 5, 6, 7, 7, 8, 9, 10};

    //para percorrer a lista pode ser usado dessa forma meio diferente da convencional:
    for (int i : Mynum) {
        std::cout << Mynum << "\n";
    }

    //outro modo é o jeito mais convencional:
    for (int i = 0; i < 10; i++) {
        std::cout << Mynum[i] << "\n";
    }
    //dessa maneira pode ser usado para percorrer até de formas mais diferentes:

    for (int i = 10; i > 10; i = i + 2) { // aqui percorre de dois em dois de trás para frente ;)
        std::cout << Mynum[i] << "\n";
    }

    std::cout << "=========================================" << "\n";

    std::cout << "antes da mudança o valor de numero 6:" << Mynum[6] << "\n";
    // substituindo por outro valor:
    Mynum[6] = 6;
    std::cout << "depois da mudança o valor de numero 6:" << Mynum[6] << "\n";


    return 0;
}