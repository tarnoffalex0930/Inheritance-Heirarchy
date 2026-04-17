#ifndef SHIFTSUPERVISOR_H
#define SHIFTSUPERVISOR_H

#include "Employee.h"

class ShiftSupervisor : public Employee {
private:
    double salary;
    double bonus;

public:
    ShiftSupervisor();
    ShiftSupervisor(string n, string num, string date, double s, double b);

    void setSalary(double s);
    void setBonus(double b);

    double getSalary() const;
    double getBonus() const;

    void printShiftSupervisor() const;
};

#endif#pragma once
