#include "TeamLeader.h"
#include <iostream>
#include <stdexcept>
#include <cmath>

using namespace std;

double TeamLeader::checkedAmount(double value)
{
    if (!isfinite(value) || value < 0)
    {
        throw invalid_argument("Amount must be finite and nonnegative.");
    }

    return value;
}
TeamLeader::TeamLeader(const string& n,
    const string& id,
    const string& date,
    int s, double rate,
    double bonus, double required,
    double attended)
    : ProductionWorker(n, id, date, s, rate),
    monthlyBonus(checkedAmount(bonus)),
    requiredHours(checkedAmount(required)),
    attendedHours(checkedAmount(attended))
{
}
void TeamLeader::setMonthlyBonus(double bonus)
{
    monthlyBonus = checkedAmount(bonus);
}

void TeamLeader::setRequiredHours(double required)
{
    requiredHours = checkedAmount(required);
}

void TeamLeader::setAttendedHours(double attended)
{
    attendedHours = checkedAmount(attended);
}
double TeamLeader::getMonthlyBonus() const
{
    return monthlyBonus;
}

double TeamLeader::getRequiredHours() const
{
    return requiredHours;
}

double TeamLeader::getAttendedHours() const
{
    return attendedHours;
}
void TeamLeader::print(bool showRole) const
{
    ProductionWorker::print(false);

    cout << "Monthly bonus: " << monthlyBonus << endl;
    cout << "Required training: " << requiredHours << endl;
    cout << "Attended training: " << attendedHours << endl;

    if (showRole)
    {
        cout << "Role: Team Leader" << endl;
    }
}