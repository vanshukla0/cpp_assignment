#include<iostream>
using namespace std;
void square(int n)
{
    int temp=n,count=0;
    while (temp>0)
    {
        temp/=10;
        count++;
    }
    cout<<"number of digits : "<<count<<endl;
    cout<<n*n;
    return;
}
int main(){
    int n; 
    cout<<"enter number :";
    cin>>n;
    square(n);
    return 0;
}