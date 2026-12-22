
#include <iostream>
#include <string>

// Criando uma classe que representa um planeta
class Planet {

private:
    // Atributos privados: só podem ser acessados diretamente
    // dentro da própria classe
    std::string name;
    double mass;

public:

    // CONSTRUTOR:
    // É chamado automaticamente quando um objeto é criado.
    // Recebe o nome e a massa do planeta.
    Planet(std::string n, double m) {
        name = n;
        mass = m;
    }

    // DESTRUTOR:
    // É chamado automaticamente quando o objeto é destruído.
    ~Planet() {
        std::cout << "Objeto destruido: " << name << std::endl;
    }

    // MÉTODO:
    // Exibe as informações armazenadas no objeto.
    void showInfo() {
        std::cout << "Planeta: " << name << std::endl;
        std::cout << "Massa: " << mass << " kg" << std::endl;
    }

    // MÉTODO:
    // Modifica a massa do planeta adicionando um valor.
    void increaseMass(double value) {
        mass += value;
    }
};

int main() {

    // CRIANDO UM OBJETO NORMAL:
    // O objeto Earth é criado diretamente.
    Planet earth("Earth", 5.972e24);

    // Acessando o método diretamente pelo objeto.
    earth.showInfo();

    std::cout << "\n----------------\n";

    //----------------------------------------------------
    // CRIANDO UM OBJETO COM PONTEIRO:
    // Planet* declara um ponteiro para um objeto Planet.
    // new aloca memória dinamicamente e cria o objeto.
    // mars armazena o endereço de memória desse objeto.
    Planet* mars = new Planet("Mars", 6.417e23);

    // ACESSANDO UM MÉTODO ATRAVÉS DO PONTEIRO:
    // O operador -> permite acessar os métodos e atributos
    // públicos do objeto apontado pelo ponteiro.
    mars->showInfo();

    std::cout << "\n----------------\n";

    // MODIFICANDO O OBJETO ATRAVÉS DO PONTEIRO:
    // Estamos chamando um método do objeto Mars
    // para aumentar sua massa.
    mars->increaseMass(1e20);

    // Exibindo novamente para observar a alteração.
    mars->showInfo();

    // LIBERANDO A MEMÓRIA:
    // Como utilizamos new, precisamos liberar a memória
    // utilizando delete quando não precisarmos mais do objeto.
    // Isso também chama o destrutor da classe.
    delete mars;

    // O objeto Earth será destruído automaticamente
    // quando a execução sair do escopo de main().
    
    return 0;
}
