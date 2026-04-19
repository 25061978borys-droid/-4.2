#include "ArithProgression.h"
#include "GeomProgression.h"
#include <iostream>

int main() {
    // Масив вказівників на інтерфейс
    IProgression* progressions[2];

    progressions[0] = new ArithProgression(10.0, 5.0); // a0=10, d=5
    progressions[1] = new GeomProgression(2.0, 3.0);  // a0=2, r=3

    for (int i = 0; i < 2; i++) {
        // Виведення справжнього типу поліморфного об'єкта
        std::cout << "Real Type: " << progressions[i]->get_type() << std::endl;

        progressions[i]->Display();
        std::cout << "\nElement at j=2: " << progressions[i]->element_at(2) << std::endl;
        std::cout << "--------------------------------" << std::endl;
    }

    // Очищення пам'яті
    for (int i = 0; i < 2; i++) delete progressions[i];

    return 0;
}