#include<iostream>
using namespace std;
//   *  
//   *  
// *****
//   *  
//   *  
int main(){
    int n;
    cout<<"enter an odd number : ";
    cin>>n;
    int m=n/2+1;
    if(n%2==0) cout<<"invalid number entered"<<endl;
    else
    {
        for(int i = 1; i<=n ; i++)
        {
            for(int j = 1; j<=n; j++)
            {
                if(i==m || j==m) cout<<"*";
                else cout<<" ";
                
            }
            
            cout<<endl;
        }
    }
    return 0;
}