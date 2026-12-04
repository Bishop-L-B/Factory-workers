#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

// Invariant: Employee invariant holds, shift must be
// 1 or 2, and hourly rate must be finite and nonnegative.

class ProductionWorker : public Employee
{
private:
    int shift;
    double hourlyRate;

    static int checkedShift(int value);
    static double checkedRate(double value);

public:
    ProductionWorker(const std::string& n,
        const std::string& id,
        const std::string& date,
        int s, double rate);

    void setShift(int s);
    void setHourlyRate(double rate);

    int getShift() const;
    double getHourlyRate() const;

    void print(bool showRole = true) const;
};

#endif