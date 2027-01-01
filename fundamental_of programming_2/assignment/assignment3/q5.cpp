#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter an odd number : ";
    cin>>n;
    int m=n-1;
    
    for(int i = 1; i<=2*n-1 ; i++)
    {
        cout<<(i);
    }
    cout<<endl;
    for(int i = 1; i<=m ; i++)
    {
        int a=1;
        for(int l = 1; l<=m-i+1; l++)
        {
           cout<<(a);
           a++;
            
        }
        for(int j = 1; j<=2*i-1; j++)
        {
           cout<<" ";
          
            
        }
        for(int l = 1; l<=m-i+1; l++)
        {
            a--;
           cout<<(a);
          
            
        }
        cout<<endl;
    }
    
    return 0;
}