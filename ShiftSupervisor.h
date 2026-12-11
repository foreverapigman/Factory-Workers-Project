
#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee
{
private:
    double annualSalary;
    double annualBonus;

    static bool isValidAmount(double value);

public:
    ShiftSupervisor(string n, string id, string date, double salary, double bonus);

    double getAnnualSalary() const;
    double getAnnualBonus() const;

    void setAnnualSalary(double salary);
    void setAnnualBonus(double bonus);

    void print(bool showRole = true) const;
};

#endif
