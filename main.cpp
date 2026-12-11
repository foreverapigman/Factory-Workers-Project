#include <iostream>
#include "Employee.h"

using namespace std;

int main()
{
    Employee employee("Maya Chen", "E101", "2024-04-15");

    employee.print();

    cout << endl;

    employee.setName("Maya Smith");

    cout << "Updated name: " << employee.getName() << endl;

    return 0;
}
