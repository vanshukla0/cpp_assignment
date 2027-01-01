#include<iostream>
#include<vector>
#include<algorithm>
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
    vector<vector<int>> v(r,vector<int>(c));
    vector<bool> I(r,false);
    vector<bool> J(c,false);
    
    create(v,r,c);
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if(v[i][j]==0)
            {
                I[i]=true;
                J[j]=true;
            }
        }
    }
    
    for (int i = 0; i < r; i++)
    {
        
        
        for (int j = 0; j < c; j++)
        {
           if(I[i] || J[j])
           {
            v[i][j]=0;
           }
            
        }
        
    
    }
    
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            cout<<v[i][j]<<" ";
            
        }
        cout<<endl;
        
    }
}