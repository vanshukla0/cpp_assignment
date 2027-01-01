#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the number : ";
    cin>>a;
    int reverse = 0;
    int lastdigit;
    int n = a;
    while(n>0)
    {
        lastdigit = n%10;
        reverse = reverse*10 + lastdigit;
        n = n/10;
    }
    cout<<"reversed number is "<<reverse<<endl;
    cout<<"the sum number and its reversed number is "<<(a+reverse)<<endl;
    return 0;
}