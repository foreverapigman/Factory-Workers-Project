#include "Employee.h"
#include <iostream>
#include <stdexcept>

using namespace std;

bool Employee::isValidString(const string& value)
{
    if (value.find_first_not_of(" \t\n\r") == string::npos)
    {
        cout << ("String cannot be blank\n");
        return false;
    }
    return true;
}

Employee::Employee(string n, string id, string date)
    : name(n),
    employeeNumber(id),
    hireDate(date)
{
    if (!isValidString(n) ||
        !isValidString(id) ||
        !isValidString(date))
    {
        throw invalid_argument("Invalid employee information");
    }
}

string Employee::getName() const
{
    return name;
}

string Employee::getEmployeeNumber() const
{
    return employeeNumber;
}

string Employee::getHireDate() const
{
    return hireDate;
}

void Employee::setName(string n)
{
    if (isValidString(n))
        name = n;
}

void Employee::setEmployeeNumber(string id)
{
    if (isValidString(id))
        employeeNumber = id;
}

void Employee::setHireDate(string date)
{
    if (isValidString(date))
        hireDate = date;
}

void Employee::print(bool showRole) const
{
    cout << "Name: " << name << endl;
    cout << "Employee number: " << employeeNumber << endl;
    cout << "Hire date: " << hireDate << endl;
    if (showRole)
        cout << "Role: Employee" << endl;
}
