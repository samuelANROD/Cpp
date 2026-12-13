#include <iostream>

// em uma função normal nao se da para trocar valores por isso usamos &(pass by reference)

void swapNums(int &x, int &y) {
    int z = x;
    x = y;
    y = z;
}

int main() {
    int firstNum = 10;
    int secondNum = 20;

    std::cout << "Before swap: " << "\n";
    std::cout << firstNum << secondNum << "\n";

    //pass by reference permite mudanças de variaveis
    //o que acontece é que basicamente x vira y e y vira x
    swapNums(firstNum, secondNum);

    std::cout << "After swap: " << "\n";
    std::cout << firstNum << secondNum << "\n";

  return 0;
}