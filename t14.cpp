#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
string calculatePoolState(int v, int p1,int p2,int h){
    int totalWater = (p1 + p2)*h;
    float waterp1=p1*h;
    float waterp2=p2*h;
    float percentp1=(waterp1/totalWater)*100.0;
float percentp2=(waterp2/totalWater)*100.0;
   float poolFillPercent=(static_cast<float>(totalWater)/v)*100.0; 
   string state;
   if(totalWater <= v){
        state= "pool is not fully water filled";

    }else if (totalWater==v){
     state="pool is exactly water filled ";

    }else{
        state= "pool overflowed! water filled";
    }
    stringstream result;
    result<<fixed<<setprecision(2);
    result<<state<<"/n"
    <<"total water filled="<<totalWater<<"liter.\n"<<"pool filled to"<<poolFillPercent<<"% of capacity.\n"<<"pipe 1 contributed: "<<percentp1<<"%\n"<<"pipe 2 contributed: "<<percentp2<<"%";
return result.str();

}
    
    
int main(){
int v ,p1,p2,h;
    
cout<<"enter pool volume (v) in liters: ";
cin>>v;
cout<<"enter flow rate of pipe 1(ltr/hr): ";
cin>>p1;
cout<<"enter flow rate of pipe 2 (ltr/hr): ";
cin>>p2;
cout<<"enter hrs worker is away: ";
cin>>h;
cout<<calculatePoolState(v,p1,p2,h)<<endl;
return 0;
}
