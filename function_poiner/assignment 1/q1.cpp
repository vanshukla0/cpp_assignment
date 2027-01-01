#include<iostream>
using namespace std;
void square(int n)
{
    for(int i=1;i<=n;i++)
    {
        cout<<i*i<<" ";
    }
    return;
}
int main(){
    int n; 
    cout<<"enter number of terms :";
    cin>>n;
    square(n);
    return 0;
}