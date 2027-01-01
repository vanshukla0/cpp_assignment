#include<iostream>
using namespace std;
int main(){
    char a;
    cout<<"enter a character : ";
    cin>>a;
    if (a>=65 && a<=90) { 
        if (a=='A' || a=='E' || a=='I' ||a=='O' ||a=='U' )
        {
            cout<<"given character is vowel"<<endl;
        }
        else{
            cout<<"given character is consonent"<<endl;
        }
    }
    else if (a>=97 && a<=122) { 
        if (a=='a' || a=='e' || a=='i' ||a=='o' ||a=='u' )
        {
            cout<<"given character is vowel"<<endl;
        }
        else{
            cout<<"given character is consonent"<<endl;
        }
    }
    else { cout<<"given character is not alphabet"<<endl;}
    return 0;
}