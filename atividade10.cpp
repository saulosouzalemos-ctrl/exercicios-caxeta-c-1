#include <iostream>

int main() {
    const int TAMANHO = 5;
    int valores[TAMANHO];

    for (int i = 0; i < TAMANHO; i++) {
        std::cout << "Digite o valor " << (i + 1) << ": ";
        std::cin >> valores[i];
    }

    for (int i = 0; i < TAMANHO; i++) {
        std::cout << valores[i] << std::endl;
    }

    return 0;
}
