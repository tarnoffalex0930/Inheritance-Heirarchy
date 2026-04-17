#include <iostream>
#include "ShiftSupervisor.h"
using namespace std;

ShiftSupervisor::ShiftSupervisor() : Employee() {
    salary = 0.0;
    bonus = 0.0;
}

ShiftSupervisor::ShiftSupervisor(string n, string num, string date, double s, double b)
    : Employee(n, num, date) {
    salary = s;
    bonus = b;
}

void ShiftSupervisor::setSalary(double s) { salary = s; }
void ShiftSupervisor::setBonus(double b) { bonus = b; }

double ShiftSupervisor::getSalary() const { return salary; }
double ShiftSupervisor::getBonus() const { return bonus; }

void ShiftSupervisor::printShiftSupervisor() const {
    printEmployee();

    cout << "Salary: $" << salary << endl;
    cout << "Bonus: $" << bonus << endl;
}