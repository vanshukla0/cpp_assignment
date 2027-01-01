#include<iostream>
using namespace std;
void create_array(int* arr,int n,int m)
{
    for(int i=0;i<n;i++)
    {
        
        for(int j=0;j<m;j++)
        {
            
            cin>>*arr;
            arr++;
        }
    }
}
int main(){
    int n;
    cout<<"enter row number : ";
    cin>>n;
    int m;
    cout<<"enter column number : ";
    cin>>m;
    int arr[n][m];
    cout<<"enter elelment in array : ";
    create_array(&arr[0][0],n,m);
    int i_ini=0;
    int j_ini=0;
    int j_final=m-1;
    int i_final=n-1;
    while(i_ini<=i_final && j_ini<=j_final)
    {
        for (int k = j_ini; k <= j_final; k++)
        {
            cout<<arr[i_ini][k]<<" ";
        }
        i_ini++;
        for (int k = i_ini; k <= i_final; k++)
        {
            cout<<arr[k][j_final]<<" ";
        }
        j_final--;
        for (int k = j_final; k >= j_ini; k--)
        {
            cout<<arr[i_final][k]<<" ";
        }
        i_final--;
        for (int k = i_final; k >= i_ini; k--)
        {
            cout<<arr[k][j_ini]<<" ";
        }
        j_ini++;

        
    }
}