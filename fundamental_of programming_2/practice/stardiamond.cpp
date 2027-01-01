#include<iostream>
using namespace std;
//    *
//   ***
//  *****
// *******
//  *****
//   ***
//    *
int main(){
    int n;
    cout<<"enter the number : ";
    cin>>n;
    int m=2*n-1;
   
    for(int i=1;i<=2*n-1;i++)
    {
        if (i<=n)
        {
            for(int j=1;j<=n-i;j++)
            {
                cout<<" ";
            }
            for(int k=1;k<=2*i-1;k++)
            {
                cout<<"*";
            }

        }
        
        if(i>n)
        {
            for(int j=1;j<=i-n;j++)
            {
                cout<<" ";
            }
            for(int k=1;k<=2*(m-i+1)-1;k++)
            {
                cout<<"*";
            }

        }

        cout<<endl;
    }
    return 0;
}