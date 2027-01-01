#include<iostream>
#include<vector>
using namespace std;

int main(){
    
    int r;
    cout<<"enter no of row of matrix : ";
    cin>>r;
    
    vector<vector<int>> v(r,vector<int>(r));
    
    int x=1;
    int minr=0;
    int minc=0;
    int maxr=r-1;
    int maxc=r-1;
    while(minr<=maxr && minc<=maxc )
    {
        for(int i=minc;i<=maxc;i++)
        {
            v[minr][i]=x;
            x++;
        }
        minr++;
        if(minr>maxr && minc>maxc) break;
        for(int i=minr;i<=maxr;i++)
        {
            v[i][maxc]=x;
            x++;
        }
        maxc--;
        if(minr>maxr && minc>maxc) break;
        for(int i=maxc;i>=minc;i--)
        {
            v[maxr][i]=x;
            x++;
        }

        maxr--;
        if(minr>maxr && minc>maxc) break;
        for(int i=maxr;i>=minr;i--)
        {
            v[i][minc]=x;
            x++;
        }
        minc++;

    }
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < r; j++)
        {
            cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    
    
    
}