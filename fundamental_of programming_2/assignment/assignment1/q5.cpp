#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter the number : ";
    cin>>a;
    int lastdigit = 0;
    int n = a;
    int sum = 0;
    while(n>0)
    {
        lastdigit = n%10;
        if(lastdigit%2==0) sum += lastdigit;
        n = n/10;
    }
    cout<<"the sum of even digit in number is : "<<sum<<endl;
}