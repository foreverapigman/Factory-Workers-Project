
#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee
{
private:
    int shift;
    double hourlyRate;

    static bool isValidShift(int value);
    static bool isValidRate(double value);

public:
    ProductionWorker(string n, string id, string date, int s, double rate);

    int getShift() const;
    double getHourlyRate() const;

    void setShift(int s);
    void setHourlyRate(double rate);

    void print(bool showRole = true) const;
};

#endif
