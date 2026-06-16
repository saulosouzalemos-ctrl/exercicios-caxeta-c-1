#include <iostream>

int main() {
    const int IDADE_MINIMA = 18;
    int idade;

    std::cout << "Digite a idade: ";
    std::cin >> idade;

    if (idade >= IDADE_MINIMA) {
        std::cout << "Maior de idade" << std::endl;
    } else {
        std::cout << "Menor de idade" << std::endl;
    }

    return 0;
}
