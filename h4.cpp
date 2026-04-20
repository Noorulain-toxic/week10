#include <iostream>
using namespace std;

float calculateSalary(float base, int score, int experience) {
    float bonusPercent;

    
    if (score >= 90) {
        bonusPercent = 0.20;   // 20%
    } else if (score >= 75) {
        bonusPercent = 0.10;   // 10%
    } else {
        bonusPercent = 0.05;   // 5%
    }

    // Extra bonus for experience
    if (experience >= 5) {
        bonusPercent += 0.05;  // add 5%
    }

     float finalSalary = base + (base * bonusPercent);
    return finalSalary;
}

int main() {
    float base;
    int score, experience;

    cout << "Enter base salary: ";
    cin >> base;
    cout << "Enter performance score: ";
    cin >> score;
    cout << "Enter years of experience: ";
    cin >> experience;

    float result = calculateSalary(base, score, experience);
    cout << "Final salary = " << result << endl;

    return 0;
}

