#ifndef INTRO_H
#define INTRO_H

#include <iostream>
using namespace std;

class SalaryCalculator {
public:
    int calculateAnnualSalary(int hourlyWage) {
        return hourlyWage * 40 * 52;
    }
};

#endif // INTRO_H
