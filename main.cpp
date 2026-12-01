#include <iostream>
#include <limits>
#include "Worker.h"

int main() {
    setlocale(LC_ALL, "Russian");

    const int CURRENT_YEAR = 2026;
    int count = 0;

    std::cout << "=== Учет сотрудников ИТ-подразделения Университета «Синергия» ===\n";

    while (true) {
        std::cout << "Введите количество сотрудников для ввода: ";
        if (std::cin >> count && count > 0) {
            break;
        }
        std::cout << "Ошибка! Количество должно быть положительным целым числом.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    // Выделение динамического массива объектов класса WORKER
    WORKER* staff = new WORKER[count];

    for (int i = 0; i < count; ++i) {
        std::cout << "\n--- Ввод данных сотрудника #" << (i + 1) << " ---\n";
        staff[i].inputFromKeyboard();
    }

    std::cout << "\n=== Полный список внесенных сотрудников ===\n";
    for (int i = 0; i < count; ++i) {
        staff[i].displayInfo();
    }

    int minExperience = 0;
    while (true) {
        std::cout << "\nВведите минимальный стаж работы (лет) для фильтрации: ";
        if (std::cin >> minExperience && minExperience >= 0) {
            break;
        }
        std::cout << "Ошибка! Введите целое неотрицательное число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "\nСотрудники, чей стаж работы превышает " << minExperience << " лет:\n";
    bool found = false;
    for (int i = 0; i < count; ++i) {
        if (staff[i].getExperience(CURRENT_YEAR) > minExperience) {
            std::cout << "- " << staff[i].getFullName()
                      << " (стаж: " << staff[i].getExperience(CURRENT_YEAR) << " лет)\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "Работников со стажем, превышающим " << minExperience << " лет, не найдено.\n";
    }

    // Освобождение динамической памяти (вызов деструкторов)
    delete[] staff;
    staff = nullptr;

    return 0;
}