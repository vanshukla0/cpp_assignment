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
    create(arr1,r,c);
    int r1,r2,c1,c2;
    cout<<"enter 1st coordinate : ";
    cin>>r1>>c1;
    cout<<"enter 2nd coordinate : ";
    cin>>r2>>c2;
    int sum=0;
    if(r1>r2) swap(r1,r2);
    if(c1>c2) swap(c1,c2);
    for(int i=r1;i<=r2;i++)
    {
        for(int j=c1;j<=c2;j++)
        {

            sum+=arr1[i][j];
        }
    }
    cout<<"sum = "<<sum;

}