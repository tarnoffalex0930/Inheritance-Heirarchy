#include <iostream>
#include "TeamLeader.h"
using namespace std;

TeamLeader::TeamLeader() : ProductionWorker() {
    monthlyBonus = 0.0;
    requiredTrainingHours = 0;
    attendedTrainingHours = 0;
}

TeamLeader::TeamLeader(string n, string num, string date, int s, double p,
    double mBonus, int reqHours, int attHours)
    : ProductionWorker(n, num, date, s, p) {
    monthlyBonus = mBonus;
    requiredTrainingHours = reqHours;
    attendedTrainingHours = attHours;
}

void TeamLeader::setMonthlyBonus(double b) { monthlyBonus = b; }
void TeamLeader::setRequiredTrainingHours(int h) { requiredTrainingHours = h; }
void TeamLeader::setAttendedTrainingHours(int h) { attendedTrainingHours = h; }

double TeamLeader::getMonthlyBonus() const { return monthlyBonus; }
int TeamLeader::getRequiredTrainingHours() const { return requiredTrainingHours; }
int TeamLeader::getAttendedTrainingHours() const { return attendedTrainingHours; }

void TeamLeader::printTeamLeader() const {
    printProductionWorker();

    cout << "Monthly Bonus: $" << monthlyBonus << endl;
    cout << "Required Training Hours: " << requiredTrainingHours << endl;
    cout << "Attended Training Hours: " << attendedTrainingHours << endl;
}