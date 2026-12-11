#include <iostream>
#include "Employee.h"

using namespace std;
#include "ProductionWorker.h"

int main()
{
    ProductionWorker worker("Mike Schmidt", "2", "12-10-2026", 2, 15.0);

    worker.print();

    worker.setShift(1);
    worker.setHourlyRate(20.0);

    cout << "\nUpdated information:\n";
    worker.print();

    return 0;
}