#include <iostream>

int main() {
    const int NOTA_EXCELENTE = 90;
    const int NOTA_BOA_MINIMA = 70;
    int nota;

    std::cout << "Digite a nota (0 a 100): ";
    std::cin >> nota;

    if (nota >= NOTA_EXCELENTE) {
        std::cout << "Excelente" << std::endl;
    } else if (nota >= NOTA_BOA_MINIMA) {
        std::cout << "Bom" << std::endl;
    } else {
        std::cout << "Precisa melhorar" << std::endl;
    }

    return 0;
}
