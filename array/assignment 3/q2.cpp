#include<iostream>
#include<climits>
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
    int max =INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if(max<arr[i]) max=arr[i];
    }
    int fact=1;
    if(max==0)
    {
        fact=1;
        cout<<"factorial = "<<fact;
        return 0;
    }

    for (int i = 1; i <= max; i++)
    {
        fact*=i;
    }
    cout<<"factorial = "<<fact;
    return 0;
}