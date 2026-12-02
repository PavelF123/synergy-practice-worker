#include "Worker.h"
#include <iostream>
#include <iomanip>
#include <limits>

WORKER::WORKER()
    : fullName("Не указано"), position("Стажер-разработчик"), salary(0.0), hireYear(2025) {}

WORKER::WORKER(const std::string& fullName, const std::string& position, double salary, int hireYear)
    : fullName(fullName), position(position) {
    setSalary(salary);
    setHireYear(hireYear);
}

WORKER::WORKER(const std::string& fullName, const std::string& position)
    : fullName(fullName), position(position), salary(60000.0), hireYear(2025) {}

WORKER::~WORKER() {}

void WORKER::setFullName(const std::string& fullName) {
    this->fullName = fullName.empty() ? "Не указано" : fullName;
}

void WORKER::setPosition(const std::string& position) {
    this->position = position.empty() ? "Не указана" : position;
}

void WORKER::setSalary(double salary) {
    this->salary = (salary >= 0.0) ? salary : 0.0;
}

void WORKER::setHireYear(int hireYear) {
    this->hireYear = (hireYear >= 1950 && hireYear <= 2025) ? hireYear : 2025;
}

std::string WORKER::getFullName() const { return fullName; }
std::string WORKER::getPosition() const { return position; }
double WORKER::getSalary() const { return salary; }
int WORKER::getHireYear() const { return hireYear; }

void WORKER::inputFromKeyboard() {
    std::cout << "Введите фамилию и инициалы работника: ";
    std::getline(std::cin >> std::ws, fullName);
    std::cout << "Введите занимаемую должность: ";
    std::getline(std::cin >> std::ws, position);

    double inputSalary = 0.0;
    while (true) {
        std::cout << "Введите заработную плату (руб.): ";
        if (std::cin >> inputSalary && inputSalary >= 0.0) {
            setSalary(inputSalary);
            break;
        }
        std::cout << "Ошибка ввода! Введите неотрицательное число.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    int inputYear = 2025;
    while (true) {
        std::cout << "Введите год поступления на работу (1950-2025): ";
        if (std::cin >> inputYear && inputYear >= 1950 && inputYear <= 2025) {
            setHireYear(inputYear);
            break;
        }
        std::cout << "Ошибка ввода! Укажите корректный год.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

void WORKER::displayInfo() const {
    std::cout << "ФИО: " << fullName
              << " | Должность: " << position
              << " | Зарплата: " << std::fixed << std::setprecision(2) << salary << " руб."
              << " | Год поступления: " << hireYear
              << " | Стаж: " << getExperience() << " лет\n";
}

int WORKER::getExperience(int currentYear) const {
    return (currentYear >= hireYear) ? (currentYear - hireYear) : 0;
}
