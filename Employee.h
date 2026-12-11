#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <string>
using namespace std;

class Employee
{
private:
    string name;
    string employeeNumber;
    string hireDate;

    static bool isValidString(const string& value);

public:
    Employee(string n, string id, string date);

    string getName() const;
    string getEmployeeNumber() const;
    string getHireDate() const;

    void setName(string n);
    void setEmployeeNumber(string id);
    void setHireDate(string date);

    void print(bool showRole = true) const;
};

#endif