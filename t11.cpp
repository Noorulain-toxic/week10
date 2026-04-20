#include<iostream>
using namespace std;
string checkOddishEvenish(int num){
    if (num<10000 || num>99999){
        return "invalid input";
    
    }
    int sum=0;
    int temp = num;
    while(temp>0){
        int digit = temp %10;
        sum += digit;
        temp /=10;
    }
    if(sum%2 ==0){
        return "Evenish";
    }else{
        return "Oddish";
    }
}
    int main(){
        int num;
        cout<<"enter any number of 5 digit: ";
        cin>>num;
        cout<<"checkOddishEvenish(num)"<<endl;
   return 0;
    }
