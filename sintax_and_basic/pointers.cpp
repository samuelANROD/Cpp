#include <iostream>

// são usados para alocação dinamica e gerenciamento de memoria
// 1 - alterar valor de uma variavel
// 2 - percorrer e accesar elemostos de uma array 

int main() {
    // 1 

    int num = 10;
    int *ptr = &num; // & serve para pegar o endereço de memoria do num

    std::cout << "variable: " << num << "\n"; //-> mostar valor original
    std::cout << "memory address: " << ptr << "\n"; // mostra o endereço na memoria
    std::cout << "value through pointers" << *ptr << "\n"; // mostra valor do ponteiro
    
    // aqui altera o valor 
    *ptr = 25;
    std::cout << "new variable value: " << num << "\n\n"; // exibe novo valor 25
    
    // 2

    // array comum numérica
    int numbers[] = {1, 2, 3, 4, 5};

    // ele recebe o endereço do primeiro elemento da array no caso 0 = 1
    int *arrayptr = numbers;

    std::cout << "array elements \n";

    for (int i = 0; i < 5; i++) {
        // aqui coloca o arrayptr para ir passando os valores do array para o ponteiro
        // assim entao fica arrayptr = 0 = 1, arrayptr + 1 = 1 = 2 e assim por diante
        std::cout << *(arrayptr + i) << "\n";
    }

    return 0;
}