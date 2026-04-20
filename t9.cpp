#include<iostream>
using namespace std;
string checkAlphabetCase(char ch){
    if(!isalpha(ch)){
        return"invalid input.Please enter an alphabet charachter. ";
    }
    if(islower(ch)){
        return"the alphabet is a small case.";

    }else if (isupper(ch)){
        return "the alphabet is in capital case.";
    }
    
        return "unexpected input. ";
    }
    int main(){
        char ch;
        cout<<"Enter the alphabaet: ";
        cin>>ch;
        cout<<checkAlphabetCase(ch)<<endl;
        return 0;
    }
