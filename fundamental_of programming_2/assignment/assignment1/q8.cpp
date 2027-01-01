#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number of terms : ";
    cin>>n;
    int a = 1;
    int b = 1;
    int sum = 0;
    for(int i = 1 ; i<=n ; i++)
    {
        a = b;
        b = sum; 
        sum = a+b;
        cout<<sum<<" ";
    }
    return 0;
}