#include <iostream>
#include <stdexcept>
#include "Employee.h"

using namespace std;

int main()
{
    Employee employee("Maya Chen", "E101", "2024-04-15");

    cout << "Employee Test" << endl;
    employee.print();

    cout << "\nGetter Test" << endl;
    cout << employee.getName() << endl;
    cout << employee.getEmployeeNumber() << endl;
    cout << employee.getHireDate() << endl;

    cout << "\nSetter Test" << endl;
    employee.setName("Maya Smith");
    employee.print();

    cout << "\nInvalid Setter Test" << endl;

    try
    {
        employee.setName("");
    }
    catch (const invalid_argument& e)
    {
        cout << e.what() << endl;
    }

    cout << "Name after rejected setter: "
        << employee.getName() << endl;

    return 0;
}