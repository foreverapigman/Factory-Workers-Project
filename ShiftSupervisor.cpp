
#include "ShiftSupervisor.h"
#include <iostream>
#include <cmath>

using namespace std;

bool ShiftSupervisor::isValidAmount(double value)
{
	if (!isfinite(value) || value < 0)
	{
		cout << "Amount must be a non-negative number\n";
		return false;
	}
    return true;
}

ShiftSupervisor::ShiftSupervisor(string n, string id, string date, double salary, double bonus)
    : Employee(n, id, date),
    annualSalary(salary),
    annualBonus(bonus)
{
    if (!isValidAmount(salary) || !isValidAmount(bonus))
        throw invalid_argument("Invalid supervisor information");
}

double ShiftSupervisor::getAnnualSalary() const
{
    return annualSalary;
}

double ShiftSupervisor::getAnnualBonus() const
{
    return annualBonus;
}

void ShiftSupervisor::setAnnualSalary(double salary)
{
    if (isValidAmount(salary))
        annualSalary = salary;
}

void ShiftSupervisor::setAnnualBonus(double bonus)
{
    if (isValidAmount(bonus))
        annualBonus = bonus;
}

void ShiftSupervisor::print(bool showRole) const
{
    Employee::print(false);

    cout << "Annual salary: $" << annualSalary << endl;
    cout << "Annual production bonus: $" << annualBonus << endl;

    if (showRole)
        cout << "Role: Shift Supervisor" << endl;
}
