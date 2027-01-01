#include<iostream>
using namespace std;
int main(){
    for( int i=1;i<=500;i++)
    {
        int sum = 0;
        int j=i;
        while(j>0)
        {
            int ld = j%10;
            sum = sum + ld*ld*ld;
            j=j/10;
        }
        if (i==sum) cout<<i<<endl;
    }
    return 0;
}