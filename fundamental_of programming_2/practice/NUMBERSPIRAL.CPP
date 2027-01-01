#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number : ";
    cin>>n;
    
    for(int i=1;i<=2*n-1;i++)
    {
        if(i<=n)
        {
            int m=n;
            for(int k=1;k<i;k++)
            {
                cout<<m;
                m--;
            }
            for(int j=1;j<=2*n-1;j++)
            {
                if(j>=i&&j<=2*n-i)
                    {
                        cout<<n-i+1;
                    }
            
            }
            for(int k=1;k<i;k++)
            {
                cout<<++m;
                
            }
        

            cout<<endl;
        }
        if(i>n)
        {
            int I=i-n;
            for(int k=1;k<=n-1-I;k++)
            {
                cout<<n-k+1;
            }
            for(int j=1;j<=2*I+1;j++)
            {
                cout<<(I+1);
            }
            for(int k=1;k<=n-1-I;k++)
            {
                cout<<k+2;
            }

            cout<<endl;
        }
    }

    return 0;
}