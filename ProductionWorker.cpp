#include <iostream>
#include "ProductionWorker.h"
using namespace std;

ProductionWorker::ProductionWorker() : Employee() {
    shift = 1;
    payRate = 0.0;
}

ProductionWorker::ProductionWorker(string n, string num, string date, int s, double p)
    : Employee(n, num, date) {
    shift = s;
    payRate = p;
}

void ProductionWorker::setShift(int s) { shift = s; }
void ProductionWorker::setPayRate(double p) { payRate = p; }

int ProductionWorker::getShift() const { return shift; }
double ProductionWorker::getPayRate() const { return payRate; }

void ProductionWorker::printProductionWorker() const {
    printEmployee();

    cout << "Shift: " << (shift == 1 ? "Day" : "Night") << endl;
    cout << "Pay Rate: $" << payRate << endl;
}