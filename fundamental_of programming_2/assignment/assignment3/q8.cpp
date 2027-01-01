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
        cout<<i;
        if(i != 1)
        {
            for(int l = 1; l<=2*i-3; l++)
            {
            cout<<" ";
            }
        } 
        
        if(i != 1) cout<<i;
        cout<<endl;
    }
    
    return 0;
}