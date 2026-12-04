#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

// Invariant: Employee and ProductionWorker invariants hold.
// Monthly bonus, required training hours, and attended
// training hours must be finite and nonnegative.
// Attended hours may exceed required hours.

class TeamLeader : public ProductionWorker
{
private:
    double monthlyBonus;
    double requiredHours;
    double attendedHours;

    static double checkedAmount(double value);

public:
    TeamLeader(const std::string& n,
        const std::string& id,
        const std::string& date,
        int s, double rate,
        double bonus, double required,
        double attended);

    void setMonthlyBonus(double bonus);
    void setRequiredHours(double required);
    void setAttendedHours(double attended);

    double getMonthlyBonus() const;
    double getRequiredHours() const;
    double getAttendedHours() const;

    void print(bool showRole = true) const;
};

#endif