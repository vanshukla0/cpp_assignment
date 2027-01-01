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
    int lr = INT_MIN;
    int slr;
    for(int i=0;i<n;i++)
    {
       if(lr<arr[i])
       {
        slr=lr;
        lr=arr[i];
       }
       else if(slr<arr[i] && lr!=arr[i])
       {
        slr=arr[i];
       }
    }
    cout<<"largest elements of array is : "<<lr<<endl;
    cout<<"second largest elements of array is : "<<slr<<endl;
    return 0;
}