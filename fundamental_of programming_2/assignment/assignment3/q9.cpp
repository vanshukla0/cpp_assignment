#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter an odd number : ";
    cin>>n;
    int mid = n+1;
    for(int i = 1; i<=2*n+1 ; i++)
    {
        for(int j = 1; j<=2*n+1; j++)
        {
           if(i<=mid)
           {
               if(i==mid || j==mid || j==(mid+i-1) || j==(mid-i+1)) cout<<"*";
               else cout<<" ";
           }
           else
           {
               if(i==mid || j==mid || j==(2*n+1+mid-i) || j==(i-mid+1)) cout<<"*";
               else cout<<" ";
           }
           
        }
        cout<<endl;
    }
    
    return 0;
}