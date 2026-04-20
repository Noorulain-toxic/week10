#include <iostream>
using namespace std;

float calculateBalance(float balance, int years) {
    float interestRate;

    
    if (balance < 10000)
     {
        interestRate = 0.05;   
    } else if (balance <= 50000) {
        interestRate = 0.07;   
    } else {
        interestRate = 0.10;   
    }

    
    if (years >= 3) 
    {
        interestRate += 0.02;
    }

    
    float updatedBalance = balance + (balance * interestRate);
    return updatedBalance;
}

int main() 
{
    float balance;
    int years;

    cout << "Enter balance: ";
    cin >> balance;
    cout << "Enter years: ";
    cin >> years;

    float result = calculateBalance(balance, years);
    cout << "Updated balance = " << result << endl;

    return 0;
}
