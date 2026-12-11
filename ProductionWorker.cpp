
#include "ProductionWorker.h"
#include <iostream>
#include <cmath>

using namespace std;

bool ProductionWorker::isValidShift(int value)
{
	if (value != 1 && value != 2)
	{
		cout << "Shift must be 1 (day) or 2 (night)\n";
		return false;
	}
    return true;
}

bool ProductionWorker::isValidRate(double value)
{
	if (!isfinite(value) || value < 0)
	{
		cout << "Hourly rate must be a non-negative number\n";
		return false;
	}
    return true;
}

ProductionWorker::ProductionWorker(string n, string id, string date, int s, double rate)
    : Employee(n, id, date),
    shift(s),
    hourlyRate(rate)
{
    if (!isValidShift(s) || !isValidRate(rate))
        throw invalid_argument("Invalid production worker information");
}

int ProductionWorker::getShift() const
{
    return shift;
}

double ProductionWorker::getHourlyRate() const
{
    return hourlyRate;
}

void ProductionWorker::setShift(int s)
{
    if (isValidShift(s))
        shift = s;
}

void ProductionWorker::setHourlyRate(double rate)
{
    if (isValidRate(rate))
        hourlyRate = rate;
}

void ProductionWorker::print(bool showRole) const
{
    Employee::print(false);

    cout << "Shift: " << shift << endl;
    cout << "Hourly rate: $" << hourlyRate << endl;

    if (showRole)
        cout << "Role: Production Worker" << endl;
}
