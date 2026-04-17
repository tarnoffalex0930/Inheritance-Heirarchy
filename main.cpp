#include <iostream>
#include "ProductionWorker.h"
#include "ShiftSupervisor.h"
#include "TeamLeader.h"
using namespace std;

int main() {
    cout << "=== Production Workers ===\n";
    ProductionWorker pw1("John Doe", "123", "01/01/2020", 1, 20.5);
    ProductionWorker pw2("Jane Smith", "124", "02/01/2021", 2, 22.0);

    pw1.printProductionWorker();
    cout << endl;
    pw2.printProductionWorker();

    cout << "\n=== Shift Supervisor ===\n";
    ShiftSupervisor ss("Alice Brown", "200", "03/15/2018", 55000, 5000);
    ss.printShiftSupervisor();

    cout << "\n=== Team Leader ===\n";
    TeamLeader tl("Bob White", "300", "05/10/2019", 1, 25.0, 500, 40, 35);
    tl.printTeamLeader();

    return 0;
}