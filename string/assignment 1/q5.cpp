#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    int n=s.size();
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum=sum*10 + int(s[i]-'0');
    }
    cout<<sum;
}