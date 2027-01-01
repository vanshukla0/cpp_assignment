#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    string s2;
    cout<<"enter string : ";
    getline(cin,s2);
    sort(s.begin(),s.end());
    sort(s2.begin(),s2.end());
    if(s==s2) cout<<"true";
    else cout<<"false";
    

}