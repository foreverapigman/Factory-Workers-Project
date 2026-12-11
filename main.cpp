#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

int main()
{
    TeamLeader leader("Slim Shady", "255", "1500 BC",
        1, 28.00, 450, 20, 14);

    leader.print();

    leader.setMonthlyBonus(500);
    leader.setRequiredHours(21);
    leader.setAttendedHours(18);

    cout << "\nUpdated information:\n";
    leader.print();

    return 0;
}