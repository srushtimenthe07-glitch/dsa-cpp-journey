#include<iostream>
using namespace std;
int main(){
    //implicit Conversion
    cout<<(10/3)<<endl;//3
    cout<<(10/3.0)<<endl;//3.3333
    cout<<('a'+1)<<endl;
    cout<<('A'+1)<<endl;
    cout<<(23.5+5+'A');

    //Explicit Conversion
    float PI = 3.14;
    cout<<(int)(PI)<<endl;
    cout<<((float)10/3)<<endl;//3.333
    cout<<(char)('A'+1)<<endl;
    cout<<((bool)3+2)<<endl;

    return 0;
}