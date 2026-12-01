#ifndef WORKER_H
#define WORKER_H

#include <string>

/**
 * @brief Класс WORKER, описывающий сотрудника подразделения
 *        (АНО ВО «Московский университет «Синергия»).
 */
class WORKER {
private:
    std::string fullName;   // Фамилия и инициалы работника
    std::string position;   // Название занимаемой должности
    double salary;          // Заработная плата (руб.)
    int hireYear;           // Год поступления на работу

public:
    // Конструктор по умолчанию
    WORKER();

    // Конструкторы с параметрами
    WORKER(const std::string& fullName, const std::string& position, double salary, int hireYear);
    WORKER(const std::string& fullName, const std::string& position);

    // Деструктор
    ~WORKER();

    // Методы изменения полей класса (сеттеры)
    void setFullName(const std::string& fullName);
    void setPosition(const std::string& position);
    void setSalary(double salary);
    void setHireYear(int hireYear);

    // Методы доступа к полям класса (геттеры)
    std::string getFullName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getHireYear() const;

    // Методы согласно индивидуальному заданию
    void inputFromKeyboard();
    void displayInfo() const;
    int getExperience(int currentYear = 2026) const;
};

#endif // WORKER_H