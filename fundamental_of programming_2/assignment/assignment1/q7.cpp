#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    int product = 1;
    if (n==0) cout<<product<<endl;
    else{
        for(int i = 1; i<=n; i++)
        {
            cout<<product*i<<endl;
            product *= i;
        }
    }
    return 0;
}