
#include "TeamLeader.h"
#include <iostream>
#include <cmath>

using namespace std;

bool TeamLeader::isValidAmount(double value)
{
	if (!isfinite(value) || value < 0)
	{
		cout << "Amount must be a non-negative number\n";
		return false;
	}
    return true;
}

TeamLeader::TeamLeader(string n, string id, string date, int s, double rate,
    double bonus, double required, double attended)
    : ProductionWorker(n, id, date, s, rate),
    monthlyBonus(bonus),
    requiredHours(required),
    attendedHours(attended)
{
    if (!isValidAmount(bonus) ||
        !isValidAmount(required) ||
        !isValidAmount(attended))
    {
        throw invalid_argument("Invalid team leader information");
    }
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

void TeamLeader::setMonthlyBonus(double bonus)
{
    if (isValidAmount(bonus))
        monthlyBonus = bonus;
}

void TeamLeader::setRequiredHours(double hours)
{
    if (isValidAmount(hours))
        requiredHours = hours;
}

void TeamLeader::setAttendedHours(double hours)
{
    if (isValidAmount(hours))
        attendedHours = hours;
}

void TeamLeader::print(bool showRole) const
{
    ProductionWorker::print(false);

    cout << "Monthly bonus: $" << monthlyBonus << endl;
    cout << "Required training hours: " << requiredHours << endl;
    cout << "Attended training hours: " << attendedHours << endl;

    if (showRole)
        cout << "Role: Team Leader" << endl;
}
