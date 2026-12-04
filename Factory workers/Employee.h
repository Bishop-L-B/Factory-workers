#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>

// Invariant: All employee information must be nonblank.

class Employee
{
private:
    std::string name;
    std::string employeeNumber;
    std::string hireDate;

    static std::string checkedString(const std::string& value);

public:
    Employee(const std::string& n, const std::string& id,
        const std::string& date);

    void setName(const std::string& n);
    void setEmployeeNumber(const std::string& id);
    void setHireDate(const std::string& date);

    std::string getName() const;
    std::string getEmployeeNumber() const;
    std::string getHireDate() const;

    void print(bool showRole = true) const;
};

#endif