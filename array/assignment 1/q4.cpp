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
    
    
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                cout<<"array has duplicate of "<<arr[i]<<endl;
                break;
            }
        }
    }
   

    return 0;
}