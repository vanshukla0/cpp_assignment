#include<iostream>
using namespace std;
int main(){
    char a;
    cout<<"enter a character : ";
    cin>>a;
    if (a>=65 && a<=90) { cout<<"given character is capital alphabet"<<endl;}
    else if (a>=97 && a<=122) { cout<<"given character is small alphabet"<<endl;}
    else { cout<<"given character is not alphabet"<<endl;}
    return 0;
}