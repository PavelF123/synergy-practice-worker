#include "Worker.h"
#include <iostream>
#include <iomanip>
#include <limits>

// Конструктор по умолчанию
WORKER::WORKER()
    : fullName("Не указано"), position("Стажер-разработчик"), salary(0.0), hireYear(2026) {}

// Конструктор с полным набором параметров
WORKER::WORKER(const std::string& fullName, const std::string& position, double salary, int hireYear)
    : fullName(fullName), position(position) {
    setSalary(salary);
    setHireYear(hireYear);
}

// Конструктор с частичным набором параметров (ФИО и должность)
WORKER::WORKER(const std::string& fullName, const std::string& position)
    : fullName(fullName), position(position), salary(60000.0), hireYear(2026) {}

// Деструктор
WORKER::~WORKER() {
    // Освобождение ресурсов при уничтожении объекта
}

// Сеттеры с базовой валидацией данных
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
    if (hireYear >= 1950 && hireYear <= 2026) {
        this->hireYear = hireYear;
    } else {
        this->hireYear = 2026;
    }
}

// Геттеры
std::string WORKER::getFullName() const {
    return fullName;
}

std::string WORKER::getPosition() const {
    return position;
}

double WORKER::getSalary() const {
    return salary;
}

int WORKER::getHireYear() const {
    return hireYear;
}

// Ввод данных сотрудника с клавиатуры
void WORKER::inputFromKeyboard() {
    std::cout << "Введите фамилию и инициалы работника (например, Иванов И.И.): ";
    std::getline(std::cin >> std::ws, fullName);

    std::cout << "Введите занимаемую должность (например, Full-stack разработчик): ";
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

    int inputYear = 2026;
    while (true) {
        std::cout << "Введите год поступления на работу (1950-2026): ";
        if (std::cin >> inputYear && inputYear >= 1950 && inputYear <= 2026) {
            setHireYear(inputYear);
            break;
        }
        std::cout << "Ошибка ввода! Укажите корректный год.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}

// Отображение информации о работнике
void WORKER::displayInfo() const {
    std::cout << "ФИО: " << fullName
              << " | Должность: " << position
              << " | Зарплата: " << std::fixed << std::setprecision(2) << salary << " руб."
              << " | Год поступления: " << hireYear
              << " | Стаж: " << getExperience() << " лет\n";
}

// Расчет стажа работы
int WORKER::getExperience(int currentYear) const {
    return (currentYear >= hireYear) ? (currentYear - hireYear) : 0;
}