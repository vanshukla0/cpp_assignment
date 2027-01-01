#include<iostream>
using namespace std;
float square(float n)
{
    float a = 3.14*n*n;
    return a;
}
int main(){
    float r; 
    cout<<"enter radius :";
    cin>>r;
    float area = square(r);
    cout<<"area = "<<area;
    return 0;
}