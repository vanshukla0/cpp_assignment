#include<iostream>
using namespace std;
int main()
{
    int sp,cp;
    cout<<"enter SP : ";
    cin>>sp;
    cout<<"enter CP : ";
    cin>>cp;
    if (sp>cp) { cout<<"profit = "<<(sp-cp)<<endl;}
    else if (cp>sp) { cout<<"loss = "<<(cp-sp)<<endl;}
    else { cout<<"no LOSS or PROFIT"<<endl;}

}