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
        if(i%2==0) arr[i] += 10;
        else arr[i] *= 2;
    }
    for(int i=0;i<n;i++)
    {
        
        cout<<arr[i]<<" ";
    }
}