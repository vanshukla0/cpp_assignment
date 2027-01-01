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
    cout<<"enter number of elelment of larger array : ";
    cin>>n;
    int arr[n];
    cout<<"enter elelment in array : ";
    create_array(arr,n);
    cout<<endl;
    int n2;
    cout<<"enter number of elelment of smaller array : ";
    cin>>n2;
    int arr2[n2];
    cout<<"enter elelment in array : ";
    create_array(arr2,n2);
   
    int idx=-1;
    bool flag=false;
    for(int i=0;i<=n-n2;i++)
    {
        if(arr[i]==arr2[0])
        {
            bool match=true;
            for (int j = 1; j < n2; j++)
            {
                if(arr[i+j]==arr2[j])
                {
                    match=true;
                    continue;
                }
                else 
                {
                    match=false;
                    break;
                }
                
            }
            if(match)                     
            {
                flag=true;
                idx=i;
                break;
                
                
            }
        }
    }
    if(flag==false) cout<<"sub array does not exist";
    else cout<<"sub array exist";
   
}