#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"

using namespace std;

int main()
{
    ShiftSupervisor supervisor("Jeeve Stobs", "9000", "04-15-2138", 61000, 3500);

    supervisor.print();

    supervisor.setAnnualSalary(65000);
    supervisor.setAnnualBonus(4000);

    cout << "\nUpdated information:\n";
    supervisor.print();

    return 0;
}