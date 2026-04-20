#include<iostream>
#include<string>
using namespace std;
string numberToWords(int n){
    string ones[]={"","one","two","three","four","five","six","seven","eight","nine","ten","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
    string tens[]={"","","twenty","thirty","forty","fifty","sixty","seventy","eighty","ninety"};
    if(n<20){
        return ones[n];
    }
    else {
        int t = n/10;
        int o = n%10;
        if(ones==0){
            return tens[t];
        
        }else{
            return tens[t] + "-" + ones[o];

        }
    }
}
int main(){
    int n;
    cout<<"Enter a number(1-99): ";
    cin>>n;
    if(n<1 || n >99){
        cout<<"invalid input . try again! ";
    }else{
        cout<<"in words: "<<numberToWords(n)<<endl;
    }
    return 0;
}