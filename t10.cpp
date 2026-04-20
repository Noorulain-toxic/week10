#include<iostream>
using namespace std;

bool checkSymmetrical(int num){
    if(num<100 || num>999){
        cout<<"invalid input.please enter a 3-digit number."<<endl;
        return false;
    }
    int firstDigit = num/100;
    int lastDigit = num/10;
    return firstDigit == lastDigit;
    }
    int main(){
int num;
cout<<"Enter the number: ";
cin>>num;
if(checkSymmetrical(num)){
    cout<<"the number is not symmetrical "<<endl;

}else {
    cout<<"the number is  symmetrical "<<endl;
}
return 0;
    }
