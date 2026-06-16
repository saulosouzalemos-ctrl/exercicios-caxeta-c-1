#include <iostream>

int main() {
    const int LIMITE = 10;

    for (int numero = 0; numero <= LIMITE; numero++) {
        // Pula os numeros pares
        if (numero % 2 == 0) {
            continue;
        }
        std::cout << numero << std::endl;
    }

    return 0;
}
