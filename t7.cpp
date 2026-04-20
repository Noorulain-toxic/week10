#include<iostream>
#include<cmath>
using namespace std;
int height(int distance, int angle);
int main(){
    float distance, angle;
    cout<<"enter the distance from the base of the tree(in feets): ";
    cin>>distance;
    cout<<"enter the angle of elevation(in degrees): ";
    cin>>angle;
    height(distance,angle);
}
int height(int distance,int angle){
    float radian=(angle)/57.29;
    float height=distance*tan(radian);
    cout<<"the height of the tree is"<<height<<endl;

} 
