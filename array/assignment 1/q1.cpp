#include<iostream>
using namespace std;
//hello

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
    int prd=1;
    for(int i=0;i<n;i++)
    {
       prd*=arr[i];
    }
    cout<<"product of elements of array is : "<<prd<<endl;
    return 0;
}