#include "ProductionWorker.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

int ProductionWorker::checkedShift(int value)
{
    if (value != 1 && value != 2)
    {
        throw invalid_argument("Shift must be 1 or 2.");
    }

    return value;
}

double ProductionWorker::checkedRate(double value)
{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument("Hourly rate must be finite and nonnegative.");
    }

    return value;
}
ProductionWorker::ProductionWorker(const string& n,
    const string& id,
    const string& date,
    int s, double rate)
    : Employee(n, id, date),
    shift(checkedShift(s)),
    hourlyRate(checkedRate(rate))
{
}
void ProductionWorker::setShift(int s)
{
    shift = checkedShift(s);
}

void ProductionWorker::setHourlyRate(double rate)
{
    hourlyRate = checkedRate(rate);
}
int ProductionWorker::getShift() const
{
    return shift;
}

double ProductionWorker::getHourlyRate() const
{
    return hourlyRate;
}
void ProductionWorker::print(bool showRole) const
{
    Employee::print(false);

    cout << "Shift: " << shift << endl;
    cout << "Hourly rate: " << hourlyRate << endl;

    if (showRole)
    {
        cout << "Role: Production Worker" << endl;
    }
}