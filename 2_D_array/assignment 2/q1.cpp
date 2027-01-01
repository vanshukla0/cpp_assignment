#include<iostream>
#include<vector>
#include<climits>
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

void display(vector<vector<int>>& v,int r)
{
    
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
        {
            if(i==j) cout<<v[i][j]<<" ";
            else if(j==(r-1-i)) cout<<v[i][j]<<" ";
            else cout<<"  ";
        }
        cout<<endl;
        
    }
    
}
int main(){
    
    int r,c;
    cout<<"enter no of row of matrix : ";
    cin>>r;
    cout<<"enter element of 1st matrix"<<endl;
    vector<vector<int>> arr(r,vector<int>(r));
    create(arr,r);
    display(arr,r);
    

}
