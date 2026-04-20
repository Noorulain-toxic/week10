#include<iostream>
#include<string>
using namespace std;
float taxCalculator(char type, float price){
    float taxRate;
    switch(type){
        case 'M': taxRate = 6; break;
        case 'E' : taxRate = 8; break;
        case 'S' :  taxRate = 10; break;
        case 'V':  taxRate = 12; break;
        case 'T' :  taxRate = 15; break;
        default:
        cout<<"invalid selection ! "<<endl;
        return -1;
    }
    float taxAmount = price *(taxRate/100);
    float finalPrice = price * taxAmount;
    return finalPrice;
}
int main(){
    char type;
    float price;
    cout<<"enter the vehicle type code (M/E/S/V/T):   ";
    cin>>type;
    cout<<"Enter the price of vehicle:  $";
    cin>>price;
    float result = taxCalculator(type,price);
    if(result != -1){
        string vehicleType;
        switch(type){
            case 'M': vehicleType = "motorcycle"; break;
            case 'E': vehicleType = "electric"; break;
            case 'S': vehicleType = "sedan"; break;
            case 'V': vehicleType = "van"; break;
            case 'T': vehicleType = "truck"; break;

        }
        cout<<"the final price on a vehicle of type "
        <<vehicleType<<"after adding the tax is $"
        <<result<<endl;
    }
    return 0;
    
}