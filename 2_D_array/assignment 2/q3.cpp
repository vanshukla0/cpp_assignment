#include<iostream>
#include<vector>
using namespace std;
void create(vector<vector<int>>& v,int r,int c)
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            int x;
            cin>>x;
            v[i][j]=x;
        }
    }
}
int main(){
    
    int r,c;
    cout<<"enter no of row of matrix : ";
    cin>>r;
    cout<<"enter no of column of matrix : ";
    cin>>c;
    cout<<"enter element of 1st matrix"<<endl;
    vector<vector<int>> arr(r,vector<int>(c));
    
    create(arr,r,c);
    
     for(int j=0;j<c;j++)
    {
        if(j%2==0)
        {
            for(int i=r-1;i>=0;i--) cout<<arr[i][j]<<" ";
        }
        else{
            for(int i=0;i<r;i++) cout<<arr[i][j]<<" ";
        }
        
    }
    
}