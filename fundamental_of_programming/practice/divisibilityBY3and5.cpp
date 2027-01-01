#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number : ";
    cin>>a;
    if (a%5==0 && a%3==0) { cout<<"number is divisible by 3 and 5"<<endl;}
    else { cout<<"number is NOT divisible by 3 and 5"<<endl;}
    return 0;
}