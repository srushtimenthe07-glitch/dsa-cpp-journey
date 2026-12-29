#include<iostream>
#include<iomanip>
using namespace std;
int main(){
   
    int age = 19;
    int marks = -200;
    char grade ='A';
    bool value = true;
    float PI1 = 3.14526789;
    double PI2 = 3.14643322;

    cout<<"Size of integer: "<<sizeof(int)<<endl;
    cout<<"Size of character: "<<sizeof(char)<<endl;
    cout<<"Size of boolean: "<<sizeof(bool)<<endl;
    cout<<"Size of float: "<<sizeof(float)<<endl;
    cout<<"Size of Double: "<<sizeof(double)<<endl;

    cout<<setprecision(10)<<"PI1 : "<<PI1<<endl;
    cout<<setprecision(10)<<"PI2 : "<<PI2<<endl;

    
    return 0;
}