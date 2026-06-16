#include <iostream>

int main() {
    int numero1, numero2;

    std::cout << "Digite o primeiro numero: ";
    std::cin >> numero1;

    std::cout << "Digite o segundo numero: ";
    std::cin >> numero2;

    int soma = numero1 + numero2;

    std::cout << "Soma = " << soma << std::endl;

    return 0;
}