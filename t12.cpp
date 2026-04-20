#include<iostream>
#include<iomanip>
using namespace std;
void timeTravel15Minutes(int hrs, int min){
    min += 15;
if(min >= 60){
    min -= 60;
    hrs += 1;
}if(hrs >= 24){
    hrs -= 24;

}
cout<<"future time: "<<setw(2)<<setfill('0')<<hrs<<":"<<setw(2)<<setfill('0')<<min<<endl;
}
int main(){
    int hrs , min;
    cout<<"enter the time(hh:mm): ";
    cin>>hrs>>min;
    timeTravel15Minutes(hrs,min);
    return 0;
}