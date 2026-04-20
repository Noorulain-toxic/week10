#include <iostream>
#include <cmath>  
using namespace std;

string projectTimeCalculation(int neededHours, int days, int workers) {
    
    int trainingDays = floor(days * 0.1);
    int workingDays = days - trainingDays;

    
    int hoursPerDayPerWorker=10;

    
    int totalHours = workingDays * workers * hoursPerDayPerWorker;

  
    if (totalHours >= neededHours) {
        int hoursLeft = totalHours - neededHours;
        return "Yes!" + to_string(hoursLeft) + " hours left.";
    } else {
        int hoursMore = neededHours - totalHours;
        return "Not enough time!" + to_string(hoursMore) + " hours needed.";
    }
}

int main() {
    int neededHours, days, workers;

    
    cin >> neededHours;
    cin >> days;
    cin >> workers;

    
    cout << projectTimeCalculation(neededHours, days, workers) << endl;

    return 0;
}
