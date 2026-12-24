// Resumindo: uma classe abstrata funciona como um modelo que define o que as classes derivadas precisam implementar

#include <iostream>

// Classe abstrata serve como molde para suas derivadas
class Animal {
    public:
        // Função virtual pura
        virtual void makeSound() const = 0; // transforma a função em virtual pura

        virtual ~Animal() = default;
};

// Classe derivada 1
class Dog : public Animal {
    public:
        // Implementação obrigatória da função
        void makeSound() const override {
            std::cout << "Woof!\n";
        }
};

// Classe derivada 2
class Cat : public Animal {
    public:
        void makeSound() const override {
            std::cout << "Meow!\n";
        }
};

int main() {
    Dog dog;
    Cat cat;

    dog.makeSound();
    cat.makeSound();

    return 0;
}
