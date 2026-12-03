#include <iostream>

//funciona como 0 e 1 sendo 0 falso e 1 true
int main() {
    bool codingIsFun = true;
    bool codingIsNotFun = false;

    //aqui ativa o true e false
    std::cout << std::boolalpha;

    std::cout << codingIsFun << std::endl;
    std::cout << codingIsNotFun << std::endl;

    //aqui desliga o true e false e troca por --> 0 e 1
    std::cout << std::noboolalpha;

    std::cout << codingIsFun << std::endl;
    std::cout << codingIsNotFun << std::endl;

    return 0;
}