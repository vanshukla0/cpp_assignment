#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter first number : ";
    cin>>a;
    cout<<"enter second number : ";
    cin>>b;
    cout<<"enter third number : ";
    cin>>c;
    if (a>b)
    {
        if (a>c) { cout<<"greatest number is : "<<a<<endl;}
        else { cout<<"greatest number is : "<<c<<endl;}
    }
    else
    {
        if (b>c) { cout<<"greatest number is : "<<b<<endl;}
        else { cout<<"greatest number is : "<<c<<endl;}
    }
    return 0;
}