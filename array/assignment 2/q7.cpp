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
    bool flag=true;
    for(int i=0,j=n-1;j>i;i++,j--)
    {
        if(arr[i]==arr[j]) continue;
        else
        {
            flag = false;
            break;
        }
    }
    if (flag==true) cout<<"array is palindrome";
    else cout<<"array is not palindrome";
}