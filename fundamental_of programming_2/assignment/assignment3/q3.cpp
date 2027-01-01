#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter an odd number : ";
    cin>>n;
    
    for(int i = 1; i<=n ; i++)
    {
        for(int j = 1; j<=n-i; j++)
        {
           cout<<" ";
            
        }
        for(int k = 1; k<=2*i-1; k++)
        {
           int m=i-k;
           if(m>=0) cout<<char(m+65);
           else cout<<char(-(m-1)+64);
            
        }
        cout<<endl;
    }
    
    return 0;
}