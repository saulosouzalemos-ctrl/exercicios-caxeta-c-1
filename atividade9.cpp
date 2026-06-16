#include <iostream>

int main() {
    int numero;

    do {
        std::cout << "Digite um numero (nao negativo): ";
        std::cin >> numero;
    } while (numero < 0);

    std::cout << "Numero valido: " << numero << std::endl;

    return 0;
}
