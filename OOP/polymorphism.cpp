// permite que obj de diferentes classes sejam tratados por uma interferencia comum
// mas tenham diferentes funções -> aqui é usado a função virtual 

// virtual: permite que uma função seja sobrescrita e chamada conforme o tipo real do objeto.
// override: indica e verifica que uma função está sobrescrevendo outra da classe base.
// const: impede que o método modifique os atributos do objeto.

#include <iostream>

class Animal {
    public:
        // Função virtual: permite comportamentos diferentes
        // dependendo do tipo real do objeto.
        virtual void makeSound() const {
            std::cout << "Animal makes a sound.\n";
        }
};

class Dog : public Animal { // classe 1
    public:
        // Sobrescreve o comportamento da classe base.
        void makeSound() const override { // usa o mesmo método 
            std::cout << "Dog: Woof!\n";
        }
};

class Cat : public Animal { // classe 1
    public:
        // Sobrescreve o comportamento da classe base.
        void makeSound() const override { // usa o mesmo método
            std::cout << "Cat: Meow!\n";
        }
};

// A função recebe uma referência da classe base.
// Mesmo assim, pode trabalhar com objetos derivados.
void makeAnimalSound(const Animal& animal) {
    animal.makeSound();
}

int main() {
    Dog dog;
    Cat cat;

    // A mesma função recebe objetos de tipos diferentes.
    makeAnimalSound(dog);
    makeAnimalSound(cat);

    return 0;
}
