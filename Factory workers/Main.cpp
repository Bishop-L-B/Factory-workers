#include <iostream>
#include <stdexcept>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
#include <limits>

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

    cout << "\nProduction Worker Test - Day Shift" << endl;

    ProductionWorker worker("Arun Patel", "E102",
        "2023-09-02", 1, 22.50);

    worker.print();

    cout << "\nProduction Worker Test - Night Shift" << endl;

    ProductionWorker nightWorker("Luis Rivera", "E103",
        "2022-08-10", 2, 25.75);

    nightWorker.print();

    cout << "\nProduction Worker Getter Test" << endl;
    cout << worker.getShift() << endl;
    cout << worker.getHourlyRate() << endl;

    cout << "\nProduction Worker Setter Test" << endl;
    worker.setHourlyRate(24.50);
    worker.print();

    cout << "\nInvalid Shift Test" << endl;

    try
    {
        worker.setShift(3);
    }
    catch (const invalid_argument& e)
    {
        cout << e.what() << endl;
    }

    cout << "Shift after rejected setter: "
        << worker.getShift() << endl;

    cout << "\nFunction Hiding Test" << endl;
    worker.print();

    cout << "\nEmployee Base Class Print" << endl;
    worker.Employee::print();
    cout << "\nShift Supervisor Test" << endl;

    ShiftSupervisor supervisor("Kai Brooks", "E104",
        "2020-01-05", 61000, 3500);

    supervisor.print();

    cout << "\nShift Supervisor Getter Test" << endl;
    cout << supervisor.getAnnualSalary() << endl;
    cout << supervisor.getAnnualBonus() << endl;

    cout << "\nShift Supervisor Setter Test" << endl;
    supervisor.setAnnualSalary(65000);
    supervisor.print();

    cout << "\nZero Bonus Boundary Test" << endl;
    supervisor.setAnnualBonus(0);
    supervisor.print();

    cout << "\nInvalid Salary Test" << endl;

    try
    {
        supervisor.setAnnualSalary(-5000);
    }
    catch (const invalid_argument& e)
    {
        cout << e.what() << endl;
    }

    cout << "Salary after rejected setter: "
        << supervisor.getAnnualSalary() << endl;
    cout << "\nTeam Leader Test" << endl;

    TeamLeader leader("Nia Lewis", "E105",
        "2021-03-18", 1, 28.00, 450, 20, 14);

    leader.print();

    cout << "\nTeam Leader Getter Test" << endl;
    cout << leader.getName() << endl;
    cout << leader.getEmployeeNumber() << endl;
    cout << leader.getHireDate() << endl;
    cout << leader.getShift() << endl;
    cout << leader.getHourlyRate() << endl;
    cout << leader.getMonthlyBonus() << endl;
    cout << leader.getRequiredHours() << endl;
    cout << leader.getAttendedHours() << endl;

    cout << "\nTeam Leader Setter Test" << endl;
    leader.setMonthlyBonus(500);
    leader.print();

    cout << "\nZero Training Hours Boundary Test" << endl;
    leader.setAttendedHours(0);
    leader.print();

    cout << "\nExceeding Required Training Test" << endl;
    leader.setAttendedHours(25);
    leader.print();

    cout << "\nInvalid Training Hours Test" << endl;

    try
    {
        leader.setAttendedHours(-5);
    }
    catch (const invalid_argument& e)
    {
        cout << e.what() << endl;
    }

    cout << "Hours after rejected setter: "
        << leader.getAttendedHours() << endl;

    cout << "\nTeam Leader Function Hiding Test" << endl;
    leader.print();

    cout << "\nProduction Worker Base Class Print" << endl;
    leader.ProductionWorker::print();

    cout << "\nAdditional Employee Tests" << endl;

    try
    {
        Employee invalidEmployee("", "E106", "2024-01-01");
        cout << "FAIL: Empty name accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Empty name rejected." << endl;
    }

    try
    {
        Employee invalidEmployee("John Smith", "   ", "2024-01-01");
        cout << "FAIL: Blank employee number accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Blank employee number rejected." << endl;
    }

    try
    {
        Employee invalidEmployee("John Smith", "E106", "");
        cout << "FAIL: Empty hire date accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Empty hire date rejected." << endl;
    }

    cout << "\nAdditional Production Worker Tests" << endl;

    worker.setHourlyRate(0);
    cout << "Zero hourly rate: " << worker.getHourlyRate() << endl;

    try
    {
        ProductionWorker invalidWorker("John Smith", "E106",
            "2024-01-01", 0, 20);
        cout << "FAIL: Shift 0 accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Shift 0 rejected." << endl;
    }

    try
    {
        worker.setHourlyRate(-10);
        cout << "FAIL: Negative hourly rate accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Negative hourly rate rejected." << endl;
    }

    try
    {
        worker.setHourlyRate(numeric_limits<double>::infinity());
        cout << "FAIL: Infinite hourly rate accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Infinite hourly rate rejected." << endl;
    }

    cout << "Hourly rate after rejected setters: "
        << worker.getHourlyRate() << endl;

    cout << "\nAdditional Shift Supervisor Tests" << endl;

    try
    {
        ShiftSupervisor invalidSupervisor("John Smith", "E106",
            "2024-01-01", -1000, 500);
        cout << "FAIL: Negative salary accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Negative constructor salary rejected." << endl;
    }

    try
    {
        supervisor.setAnnualBonus(-500);
        cout << "FAIL: Negative bonus accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Negative bonus rejected." << endl;
    }

    cout << "Bonus after rejected setter: "
        << supervisor.getAnnualBonus() << endl;

    cout << "\nAdditional Team Leader Tests" << endl;

    leader.setRequiredHours(0);
    cout << "Zero required training hours: "
        << leader.getRequiredHours() << endl;

    try
    {
        leader.setMonthlyBonus(-100);
        cout << "FAIL: Negative monthly bonus accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Negative monthly bonus rejected." << endl;
    }

    try
    {
        leader.setRequiredHours(-10);
        cout << "FAIL: Negative required hours accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Negative required hours rejected." << endl;
    }

    cout << "Monthly bonus after rejected setter: "
        << leader.getMonthlyBonus() << endl;

    cout << "Required hours after rejected setter: "
        << leader.getRequiredHours() << endl;

    cout << "\nInherited Invariant Tests" << endl;

    try
    {
        TeamLeader invalidLeader("", "E106",
            "2024-01-01", 1, 28, 450, 20, 14);
        cout << "FAIL: Invalid inherited name accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Invalid inherited name rejected." << endl;
    }

    try
    {
        TeamLeader invalidLeader("John Smith", "E106",
            "2024-01-01", 3, 28, 450, 20, 14);
        cout << "FAIL: Invalid inherited shift accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Invalid inherited shift rejected." << endl;
    }

    try
    {
        TeamLeader invalidLeader("John Smith", "E106",
            "2024-01-01", 1, 28, 450, -20, 14);
        cout << "FAIL: Invalid training hours accepted." << endl;
    }
    catch (const invalid_argument& e)
    {
        cout << "PASS: Invalid constructor training hours rejected." << endl;
    }

    cout << "\nFinal Team Leader State" << endl;
    leader.print();

    return 0;
}