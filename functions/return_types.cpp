#include <iostream>
#include <string>

//o tipo depende de qual tipo de variavél sera retornada pela função
//no caso precisa ser escrita antes do nome como, int, float, string ...

// INT
int sum(int x, int y) {
    return x + y;
}

// FLOAT
float division(float x, float y) {
    return x / y;
}

// STRING
std::string greeting() {
    return "Hello World!";
}

int main() {
    std::cout << sum(5, 3) << "\n";
    std::cout << division(10.0f, 2.0f) << "\n";
    std::cout << greeting() << "\n";

    return 0;
}

//não tem como colocar paar retornar string, int e float ao mesmo tempo sempre um de cada vez