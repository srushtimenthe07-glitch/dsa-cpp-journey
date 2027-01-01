#include<iostream>
using namespace std;

int main(){
    int age;
    cout<<"Enter your age : "<<endl;
    cin>>age;

    if(age >= 18){
        cout<<"Can Vote "<<endl;
    
    if(age >= 45){
        cout<<"Can also Contest for vote"<<endl;
    }
}
    else{
        cout<<"Can not vote "<<endl;
    } 
   
//Else if

int Marks;

   cout<<"Enter the grade "<<endl;
   cin>>Marks;
    
    if(Marks >= 90){
        cout<<"A";
    }
   else if(Marks >= 80){
    cout<<"B";
   }
   else{
    cout<<"C";
   }

    return 0;
}