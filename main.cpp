#include <iostream>
#include <vector>
#include <algorithm>
#include <limits> // Додано для очищення буфера cin
#include "Polynomial.h"

int main() {
    int n;
    std::cout << "Enter number of polynomials: ";
    std::cin >> n;

    // Перевірка на коректність введення кількості поліномів
    if (std::cin.fail() || n <= 0) {
        std::cerr << "Invalid input for number of polynomials. Exiting.\n";
        
        // Додано паузу перед виходом
        std::cout << "\nPress ENTER to exit...";
        std::cin.clear(); // Очищення флагів помилок
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin.get();
        return 1;
    }
    
    std::vector<Polynomial> arr(n);

    std::cout << "Enter coefficients (a b c d) for each polynomial:\n";
    for (int i = 0; i < n; i++) {
        std::cout << "Polynomial " << i + 1 << ": ";
        arr[i].input();
    }

    // Сортування поліномів за спаданням (використовуючи оператор >=)
    std::sort(arr.begin(), arr.end(),
        [](const Polynomial& p1, const Polynomial& p2) {
            return p1 >= p2;
        });

    std::cout << "\nSorted polynomials:\n";
    for (const auto& p : arr) {
        p.display();
        std::cout << "\n";
    }

    double x;
    std::cout << "\nEnter x: ";
    
    // Переконайтеся, що буфер очищений перед введенням x, якщо попередні операції його заповнили
    if (std::cin.peek() == '\n') {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    
    std::cin >> x;

    std::cout << "\nValues at x = " << x << ":\n";
    for (auto& p : arr) {
        double val = (p *= x); // Виклик оператора *= для обчислення значення
        p.display();
        std::cout << " = " << val << "\n";
    }

    // --- БЛОК ДЛЯ ПАУЗИ ---
    std::cout << "\nProgram finished successfully.\n";
    std::cout << "Press ENTER to close the window...";

    // 1. Очищення буфера введення від можливих попередніх натискань Enter
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    // 2. Очікування натискання клавіші Enter
    std::cin.get(); 
    // ----------------------

    return 0;
}