#ifndef PRODUCTIONWORKER_H
#define PRODUCTIONWORKER_H

#include "Employee.h"

class ProductionWorker : public Employee {
private:
    int shift;
    double payRate;

public:
    ProductionWorker();
    ProductionWorker(string n, string num, string date, int s, double p);

    void setShift(int s);
    void setPayRate(double p);

    int getShift() const;
    double getPayRate() const;

    void printProductionWorker() const;
};

#endif#pragma once
