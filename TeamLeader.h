#ifndef TEAMLEADER_H
#define TEAMLEADER_H

#include "ProductionWorker.h"

class TeamLeader : public ProductionWorker {
private:
    double monthlyBonus;
    int requiredTrainingHours;
    int attendedTrainingHours;

public:
    TeamLeader();
    TeamLeader(string n, string num, string date, int s, double p,
        double mBonus, int reqHours, int attHours);

    void setMonthlyBonus(double b);
    void setRequiredTrainingHours(int h);
    void setAttendedTrainingHours(int h);

    double getMonthlyBonus() const;
    int getRequiredTrainingHours() const;
    int getAttendedTrainingHours() const;

    void printTeamLeader() const;
};

#endif#pragma once
