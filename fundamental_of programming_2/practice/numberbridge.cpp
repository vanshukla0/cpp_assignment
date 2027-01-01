#include<iostream>
using namespace std;
// 1234567
// 123 567
// 12   67
// 1     7
int main(){
    int n;
    cout<<"enter number : ";
    cin>>n;
    for(int i = 1 ; i<=2*n-1 ; i++)
    {
       cout<<i;
    }
    cout<<endl;
    // ***************METHOD 1******************
    // int m=n-1;
    // for(int i = 1 ; i<=m ; i++)
    // {
    //    for(int j = 1 ; j<=m-i+1 ; j++)
    //     {
    //         cout<<j;
    //     }
    //     for(int k = 1 ; k<=2*i-1 ; k++)
    //     {
    //         cout<<" ";
    //     }
    //     for(int l = m+1+i ; l<=2*m+1 ; l++)
    //     {

    //         cout<<l;
    //     }
    //     cout<<endl;
    
    // }
    // ***************METHOD 2******************
     int m=n-1;
    for(int i = 1 ; i<=m ; i++)
    {
        int a=1;
       for(int j = 1 ; j<=m-i+1 ; j++)
        {
            cout<<a;
            a++;
        }
        for(int k = 1 ; k<=2*i-1 ; k++)
        {
            cout<<" ";
            a++;
        }
         for(int l = 1 ; l<=m-i+1 ; l++)
        {
            cout<<a;
            a++;
        }
        cout<<endl;
    
    }
    return 0;
}