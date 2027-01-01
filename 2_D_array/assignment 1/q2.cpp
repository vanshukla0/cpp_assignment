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
    vector<vector<int>> arr1(r,vector<int>(c));
    vector<vector<int>> arr2(r,vector<int>(c));
    create(arr1,r,c);
    cout<<"enter element of 2nd matrix"<<endl;
    create(arr2,r,c);

    vector<vector<int>> sum(r,vector<int>(c));
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
        
            sum[i][j]=arr1[i][j]+arr2[i][j];
        }
    }
    cout<<"sum of matrix is :"<<endl;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            cout<<sum[i][j]<<" ";
        }
        cout<<endl;
    }
}