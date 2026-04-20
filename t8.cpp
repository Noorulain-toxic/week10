#include<iostream>
#include<cmath>
using namespace std;

float calculatediscriminant(float a, float b, float c){
    return b * b - 4 * a * c ;
}


void findroots(float a, float b, float c){
    float discriminant =calculatediscriminant(a,b,c);
cout<<"discriminant = "<<discriminant;

if (discriminant>0){
   float  root1=(-b + sqrt(discriminant))/(2*a);
   float root2=(-b - sqrt(discriminant))/(2*a);
cout<<"complex soutions"<<root1<<"and"<<root1;
}

else if (discriminant==0){
   float root= -b /(2*a);
    
cout<<"complex calculation"<<root;

}
else  {
    float root1=root1+sqrt(-(b*b)-4*a*c)/2*a;
   float root2=root1-sqrt(-(b*b)-4*a*c)/2*a;
    cout<<"complex calculation"<<root1<<"and"<<root2;
}
}
int main(){
    float a, b, c ;
    cout<<"enter the value of a: ";
    cin>>a;
    cout<<"enter the value of b: ";
    cin>>b;
    cout<<"enter the value of c: ";
    cin>>c;
    findroots(a,b,c);
    return 0;
    
}