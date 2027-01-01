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
    
    int first;
 
    int count=0;
    for(int i=0;i<n;i++)
    {
        bool flag=false;
        for(int j=i+1;j<n;j++)
        {
           if(arr[i]==arr[j]) 
           {
            flag=true;break;
           }
            
        }
        if(flag==false)
        {
            first=arr[i];
            break;
        }
        
    }
    cout<<"first non repeating element is "<<first;
}