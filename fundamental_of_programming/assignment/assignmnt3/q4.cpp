#include<iostream>
using namespace std;
int main(){
    int n;
    int a = 4;
    cout<<"enter the number of term : ";
    cin>>n;
    for(int i = 1; i<=n; i++)
    {
        cout<<a<<" ";
        a+=3;
    }
    return 0;
}