#include <iostream>
#include "Employee.h"
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"

using namespace std;

int main()
{

    Employee employee("Maya Chen", "E101", "2024-04-15");

    ProductionWorker worker("Arun Patel", "E102", "2023-09-02", 1, 22.50);

    ProductionWorker nightWorker("Luis Rivera", "E103", "2022-08-10", 2, 25.75);

    ShiftSupervisor supervisor("Kai Brooks", "E104", "2020-01-05", 61000, 3500);

    TeamLeader leader("Nia Lewis", "E105", "2021-03-18", 1, 28.00, 450, 20, 14);


    cout << "===== EMPLOYEE =====\n";
    employee.print();

    cout << "\n===== DAY SHIFT WORKER =====\n";
    worker.print();

    cout << "\n===== NIGHT SHIFT WORKER =====\n";
    nightWorker.print();

    cout << "\n===== SHIFT SUPERVISOR =====\n";
    supervisor.print();

    cout << "\n===== TEAM LEADER =====\n";
    leader.print();


    cout << "\n===== GETTERS AND SETTERS =====\n";

    employee.setName("Maya Smith");
    cout << "Updated employee name: " << employee.getName() << endl;

    worker.setHourlyRate(25.00);
    cout << "Updated hourly rate: " << worker.getHourlyRate() << endl;

    nightWorker.setShift(1);
    cout << "Updated night worker shift: " << nightWorker.getShift() << endl;

    supervisor.setAnnualSalary(65000);
    cout << "Updated supervisor salary: " << supervisor.getAnnualSalary() << endl;

    leader.setMonthlyBonus(500);
    cout << "Updated team leader bonus: " << leader.getMonthlyBonus() << endl;

    cout << "Team leader required hours: " << leader.getRequiredHours() << endl;
    cout << "Team leader attended hours: " << leader.getAttendedHours() << endl;


    cout << "\n===== FUNCTION HIDING =====\n";

    cout << "\nProductionWorker print():\n";
    worker.print();

    cout << "\nEmployee print() through ProductionWorker:\n";
    worker.Employee::print();

    cout << "\nTeamLeader print():\n";
    leader.print();

    cout << "\nProductionWorker print() through TeamLeader:\n";
    leader.ProductionWorker::print();


    cout << "\n===== VALID BOUNDARY TESTS =====\n";

    ProductionWorker boundaryWorker("Test Worker", "E200", "2024-01-01", 1, 0);

    ShiftSupervisor boundarySupervisor("Test Supervisor", "E201", "2024-01-01", 0, 0);

    TeamLeader boundaryLeader("Test Leader", "E202", "2024-01-01", 2, 0, 0, 0, 5);

    cout << "Zero hourly rate accepted: " << boundaryWorker.getHourlyRate() << endl;
    cout << "Zero salary accepted: " << boundarySupervisor.getAnnualSalary() << endl;
    cout << "Zero bonus accepted: " << boundarySupervisor.getAnnualBonus() << endl;
    cout << "Zero monthly bonus accepted: " << boundaryLeader.getMonthlyBonus() << endl;
    cout << "Zero required hours accepted: " << boundaryLeader.getRequiredHours() << endl;
    cout << "Attended hours greater than required: "
        << boundaryLeader.getAttendedHours() << endl;


    cout << "\n===== INVALID CONSTRUCTOR TESTS =====\n";

    try
    {
        Employee invalidEmployee("", "E300", "2024-01-01");
    }
    catch (const invalid_argument& e)
    {
        cout << "Employee rejected: " << e.what() << endl;
    }

    try
    {
        ProductionWorker invalidWorker("Test", "E301", "2024-01-01", 3, 20);
    }
    catch (const invalid_argument& e)
    {
        cout << "ProductionWorker rejected: " << e.what() << endl;
    }

    try
    {
        ShiftSupervisor invalidSupervisor("Test", "E302", "2024-01-01", -100, 500);
    }
    catch (const invalid_argument& e)
    {
        cout << "ShiftSupervisor rejected: " << e.what() << endl;
    }

    try
    {
        TeamLeader invalidLeader("Test", "E303", "2024-01-01", 1, 20, 100, -5, 10);
    }
    catch (const invalid_argument& e)
    {
        cout << "TeamLeader rejected: " << e.what() << endl;
    }


    cout << "\n===== INVALID SETTER TESTS =====\n";

    employee.setName("");
    cout << "Employee name remains: " << employee.getName() << endl;

    worker.setShift(3);
    cout << "Worker shift remains: " << worker.getShift() << endl;

    worker.setHourlyRate(-5);
    cout << "Worker rate remains: " << worker.getHourlyRate() << endl;

    supervisor.setAnnualSalary(-100);
    cout << "Supervisor salary remains: " << supervisor.getAnnualSalary() << endl;

    leader.setMonthlyBonus(-50);
    cout << "Leader bonus remains: " << leader.getMonthlyBonus() << endl;

    leader.setRequiredHours(-5);
    cout << "Leader required hours remain: " << leader.getRequiredHours() << endl;

    leader.setAttendedHours(-5);
    cout << "Leader attended hours remain: " << leader.getAttendedHours() << endl;

    return 0;
}