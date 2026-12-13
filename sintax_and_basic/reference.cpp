#include <iostream>

//reference basicamente cria duas varaiveis para mesmo endereço de memoria:
//assim se vc altera um você automaticamente altera o outro

int main() {
    std::string food = "Pizza"; // food variable
    std::string &meal = food;   // reference to food

    meal = "Burger"; // changes both meal and food

    std::cout << food << "\n"; // Outputs Burger
    std::cout << meal << "\n"; // Outputs Burger

    return 0;
}