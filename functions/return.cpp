#include <iostream>

// Se sua função fosse void e apenas imprimisse o resultado, você não conseguiria utilizar diretamente aquele resultado em outros cálculos.
// com return pode usar esse resultado mais vezes exemplo:

int sum(int x, int y) {
    return x + y;
}

int main() {
    int resultado = sum(10, 10); 
    // até aqui parece normal
    std::cout << "o resultado é igual a: " << resultado << "\n";
    
    // mas eu posso fazer isso com uma função return
    int resultado_02 = resultado + 10;
    std::cout << "resultado numero dois: " << resultado_02;

    return 0;
}