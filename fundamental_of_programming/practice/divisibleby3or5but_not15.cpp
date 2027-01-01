#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter a number : ";
    cin>>a;
    if ((a%5==0 || a%3==0) && a%15!=0) { cout<<"number is divisible by 3 or 5 but not 15"<<endl;}
    else { cout<<"number is NOT divisible by 3and5 or is divisible by 15"<<endl;}
    return 0;
}