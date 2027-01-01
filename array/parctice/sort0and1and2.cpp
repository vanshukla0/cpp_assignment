#include<iostream>
using namespace std;
void create_array(int* arr,int n)
{
    for(int i=0;i<n;i++)
    {
        
        cin>>*arr;
        arr++;
    }
}
int main(){
    int n;
    cout<<"enter number of elelment in array : ";
    cin>>n;
    int arr[n];
    cout<<"enter elelment in array : ";
    create_array(arr,n);
    int nz=0,no=0;
    int i=0,j=n-1;
    while (i<j)
    {
        if(arr[i]==0) i++;
        if(arr[j]==2) j--;
        else if(arr[i]==2 && arr[j]==0)
        {
            arr[i]=0;
            arr[j]=1;
            i++;
            j--;
        }
        else if(arr[i]==1 && arr[j]==0)
        {
            arr[i]=0;
            arr[j]=1;
            i++;
        
        }
        else if(arr[i]==2 && arr[j]==1)
        {
            arr[i]=1;
            arr[j]=2;
            j--;
        }
        else continue;
        
        
    }
    for (int i = 0; i < n; i++)
    {
        cout<<arr[i]<<" ";
    }
    
    
}