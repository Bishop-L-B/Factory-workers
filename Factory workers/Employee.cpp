#include "Employee.h"
#include <iostream>
#include <stdexcept>

using namespace std;

string Employee::checkedString(const string& value)
{
    if (value.find_first_not_of(" \t\n\r\f\v") == string::npos)
    {
        throw invalid_argument("Employee information cannot be blank.");
    }

    return value;
}

Employee::Employee(const string& n, const string& id,
    const string& date)
    : name(checkedString(n)),
    employeeNumber(checkedString(id)),
    hireDate(checkedString(date))
{
}
void Employee::setName(const string& n)
{
    name = checkedString(n);
}

void Employee::setEmployeeNumber(const string& id)
{
    employeeNumber = checkedString(id);
}

void Employee::setHireDate(const string& date)
{
    hireDate = checkedString(date);
}
string Employee::getName() const
{
    return name;
}

string Employee::getEmployeeNumber() const
{
    return employeeNumber;
}

string Employee::getHireDate() const
{
    return hireDate;
}
void Employee::print(bool showRole) const
{
    cout << "Name: " << name << endl;
    cout << "Employee number: " << employeeNumber << endl;
    cout << "Hire date: " << hireDate << endl;

    if (showRole)
    {
        cout << "Role: Employee" << endl;
    }
}