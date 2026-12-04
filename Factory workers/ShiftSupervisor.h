#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

// Invariant: Employee invariant holds, annual salary
// and annual bonus must be finite and nonnegative.

class ShiftSupervisor : public Employee
{
private:
    double annualSalary;
    double annualBonus;

    static double checkedAmount(double value);

public:
    ShiftSupervisor(const std::string& n,
        const std::string& id,
        const std::string& date,
        double salary, double bonus);

    void setAnnualSalary(double salary);
    void setAnnualBonus(double bonus);

    double getAnnualSalary() const;
    double getAnnualBonus() const;

    void print(bool showRole = true) const;
};

#endif