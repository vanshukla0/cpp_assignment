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

void display(vector<vector<int>>& v,int r,int c)
{
    int midr=(r-1)/2;
    int midc=(c-1)/2;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==midr || j==midc) cout<<v[i][j]<<" ";
            else cout<<"  ";
        }
        cout<<endl;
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
    display(arr,r,c);
    

}