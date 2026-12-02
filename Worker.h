#ifndef WORKER_H
#define WORKER_H

#include <string>

class WORKER {
private:
    std::string fullName;   // Фамилия и инициалы работника
    std::string position;   // Название занимаемой должности
    double salary;          // Заработная плата (руб.)
    int hireYear;           // Год поступления на работу

public:
    WORKER();
    WORKER(const std::string& fullName, const std::string& position, double salary, int hireYear);
    WORKER(const std::string& fullName, const std::string& position);
    ~WORKER();

    void setFullName(const std::string& fullName);
    void setPosition(const std::string& position);
    void setSalary(double salary);
    void setHireYear(int hireYear);

    std::string getFullName() const;
    std::string getPosition() const;
    double getSalary() const;
    int getHireYear() const;

    void inputFromKeyboard();
    void displayInfo() const;
    int getExperience(int currentYear = 2025) const;
};

#endif // WORKER_H
