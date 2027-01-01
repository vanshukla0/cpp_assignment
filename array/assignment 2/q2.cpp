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
    if(n>0) cout<<"enter elelment in array : ";
    create_array(arr,n);
    
    int lr1 = INT_MIN;
    int lr2 = INT_MIN;
    int lr3 = INT_MIN;

    for(int i=0;i<n;i++)
    {
        if(lr1<arr[i])
        {
            lr3=lr2;
            lr2=lr1;
            lr1=arr[i];
        } 
        else if(lr2<arr[i]&&arr[i]!=lr1)
        {
            lr3=lr2;
            lr2=arr[i];
        }
        else if(lr3<arr[i]&&arr[i]!=lr2)
        {
            
            lr3=arr[i];
        }

        
    }
    if(n>=3) cout<<"the three largest numbers are : "<<lr1<<","<<lr2<<","<<lr3;
    else if(n==2) cout<<"the two largest numbers are : "<<lr1<<","<<lr2;
    else if(n==1) cout<<"the largest numbers are : "<<lr1;
    else cout<<"no element";
}