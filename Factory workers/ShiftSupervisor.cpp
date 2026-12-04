#include "ShiftSupervisor.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

double ShiftSupervisor::checkedAmount(double value)
{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument("Amount must be finite and nonnegative.");
    }

    return value;
}
ShiftSupervisor::ShiftSupervisor(const string& n,
    const string& id,
    const string& date,
    double salary, double bonus)
    : Employee(n, id, date),
    annualSalary(checkedAmount(salary)),
    annualBonus(checkedAmount(bonus))
{
}
void ShiftSupervisor::setAnnualSalary(double salary)
{
    annualSalary = checkedAmount(salary);
}

void ShiftSupervisor::setAnnualBonus(double bonus)
{
    annualBonus = checkedAmount(bonus);
}
double ShiftSupervisor::getAnnualSalary() const
{
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const
{
    return annualBonus;
}
void ShiftSupervisor::print(bool showRole) const
{
    Employee::print(false);

    cout << "Annual salary: " << annualSalary << endl;
    cout << "Annual production bonus: " << annualBonus << endl;

    if (showRole)
    {
        cout << "Role: Shift Supervisor" << endl;
    }
}