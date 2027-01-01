#include<iostream>
#include<vector>
#include<climits>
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
    int max=INT_MIN;
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if(max<arr[i][j]) max = arr[i][j];
        }
    }
    cout<<"max = "<<max;

}