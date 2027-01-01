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
    int flag =true;
    for(int i=1;i<n-1;i++)
    {
        if(arr[i]>=arr[i-1] && arr[i]<=arr[i+1] ) continue;
        else 
        {
            cout<<"array is not sorted";
            flag=false;
            break;
        
        }
    
    }
    if (flag==true) cout<<"array is sorted";
}