#include<iostream>
using namespace std;
int main(){

    int income;
    float tax;
    cout<<"Enter income (in Lack): ";
    cin>> income;
    
    if(income < 5 ){
        tax = 0;
        //0%

    } else if(income <=  10){
        tax = 0.2 * income;
        //20%
    }else{
     //30%
    }

}