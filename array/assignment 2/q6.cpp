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
    
    for(int i=0;i<n;i++)
    {
        bool flag=false;
        for(int j=0;j<n;j++)
        {
            if(arr[i]==arr[j] && i!=j) 
            {
                flag=true;
                break;
            }
        }
        if(flag==false) cout<<"unique number is : "<<arr[i]<<endl;
    }
    
}