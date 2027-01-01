#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
void create(vector<vector<int>>& v,int r)
{
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<r;j++)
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
    cout<<"enter element of 1st matrix"<<endl;
    vector<vector<int>> matrix(r,vector<int>(r));
    create(matrix,r);
    int n = r;
        
    for(int i=0;i<n;i++)
    {
        reverse(matrix[i].begin(),matrix[i].end());
    }
    for(int i=0;i<n-1;i++)
    {
            for(int j=i+1;j<n;j++){  swap(matrix[i][j],matrix[j][i]); }
    }

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    

}
