#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter an odd number : ";
    cin>>n;
    int m=n-1;
    for(int i = 1; i<=m ; i++)
    {
        for(int j = 1; j<=i; j++) cout<<"*";
        for(int k = 1; k<=2*m-2*i+1; k++) cout<<" ";
        
        for(int l = 1; l<=i; l++) cout<<"*";
        
        cout<<endl;
    }
    int t=2;
    while(t>=1)
    {
        for(int x=1;x<=2*n-1;x++)
        {
            cout<<"*";
            
        }
        t--;
        cout<<endl;
    }
    for(int i = 1; i<=m ; i++)
    {
        for(int y = m-i+1; y>=1; y--)
        {
           cout<<"*";
            
        }
        for(int k = 1; k<=2*i-1; k++)
        {
            cout<<" ";
            
        }
        for(int z = m-i+1; z>=1; z--)
        {
           cout<<"*";
            
        }
        cout<<endl;
    }
    
    
    return 0;
}