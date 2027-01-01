#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number : ";
    cin>>a;
    if (a>99 && a<1000) { cout<<"number is three digit number"<<endl;}
    else { cout<<"number is NOT three digit number"<<endl;}
    return 0;
}