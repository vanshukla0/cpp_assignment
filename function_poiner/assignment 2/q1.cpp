#include<iostream>

using namespace std;
int main(){
    int a,b;
    cout<<"enter a= ";
    cin>>a;
    cout<<"enter b= ";
    cin>>b;
    int* p1= &a;
    int* p2= &b;
    cout<<(*p1)*(*p2);
   
    
}