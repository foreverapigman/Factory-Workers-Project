
#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker
{
private:
    double monthlyBonus;
    double requiredHours;
    double attendedHours;

    static bool isValidAmount(double value);

public:
    TeamLeader(string n, string id, string date, int s, double rate,
        double bonus, double required, double attended);

    double getMonthlyBonus() const;
    double getRequiredHours() const;
    double getAttendedHours() const;

    void setMonthlyBonus(double bonus);
    void setRequiredHours(double hours);
    void setAttendedHours(double hours);

    void print(bool showRole = true) const;
};

#endif
