#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    int n=s.size();
    if(n%2==0)
    {
        reverse(s.begin()+(n/2),s.end());
        cout<<s;
    }
    else cout<<"odd number of length";

}