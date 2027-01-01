#include<iostream>
using namespace std;
void odd(int n,int m)
{
    if(m<n) 
    {
        odd(m,n);
        return;
    }
    for(int i=n;i<=m;i++)
    {
        if(i%2 != 0) cout<<i<<" ";
    }
    return;
}
int main(){
    int a; 
    cout<<"enter number a :";
    cin>>a;
    int b; 
    cout<<"enter number b :";
    cin>>b;
    odd(a,b);
    return 0;
}