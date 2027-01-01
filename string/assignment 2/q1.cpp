#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    string s2 = s;
    reverse(s2.begin(),s2.end());
    cout<<s+s2;

}