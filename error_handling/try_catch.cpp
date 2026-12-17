#include <iostream>

//semelhante ao try except do python

int main () {
//aqui é onde começa onde tem a chance de ter um erro
    try {
        int age;

        std::cout  << "quantos anos você tem? " << "\n";
        std::cin >> age;
        
        //aqui o erro é capturado e mandado par o catch
        if (age <= 0) {
            throw age;
        }

        std::cout << "sua idade é :" << age;

    }

    //o catch vai exibir o erro do código nesse caso se o usuário escrever uma idade menor que 0 ou igual a ele
    catch (int error) {
        std::cout << "erro invalid age";

    }

    return 0;
}