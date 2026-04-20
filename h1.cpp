#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;

string pyramidVolume(float length_m, float width_m, float height_m,const string & output_unit){
    double volume_m3 = (length_m*width_m*height_m)/3.0;
    unordered_map<string, float >conversion_factors ={
        {"millimeters",1e9},
        {"centimeters",1e6},
            {"meters",1},
                {"kilometers",1e-9},
    };
    if (conversion_factors.find(output_unit)== conversion_factors.end()){
        return"invalid unit.";
    }
    float converted_volume = volume_m3 * conversion_factors[output_unit];
    return to_string(converted_volume) + "cubic" + output_unit;
}
int main(){
    float length , width , height;
    string unit;
    cout<<"enter length: ";
    cin>>length;
    cout<<"enter width: ";
cin>>width;
cout<<"enter height: ";
cin>>height;
cout<<"enter output unit(millimeters/centimeters/meters/kilometers): ";
cin>>unit;
cout<<pyramidVolume(length , width , height ,unit)<<endl;
return 0;



}
    
    
