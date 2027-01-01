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
    cout<<"enter the target to compare : ";
    int x;
    cin>>x;
    int count=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>x) count++;
        
    }
    cout<<count<<" elements are strictly greater than "<<x;
}