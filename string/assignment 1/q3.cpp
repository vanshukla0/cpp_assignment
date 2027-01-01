#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    int i=0;
    int j=s.size()-1;
    bool flag =true;
    while(i<j)
    {
        if(s[i]!=s[j]) flag=false;break;
        i++;
        j--;
    }
    if(flag) cout<<"true";
    else cout<<"false";

}