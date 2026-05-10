#include "INTRO.h"

int main() {
    SalaryCalculator calc;

    int wage = 20;
    cout << "Hourly wage: $" << wage << endl;
    cout << "Annual salary: $" << calc.calculateAnnualSalary(wage) << endl;

    return 0;
}
