#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter string : ";
    getline(cin,s);
    int count=0;
    for (int i = 0; i < s.size(); i++)
    {
        if(s[i]=='a' || s[i]=='e' ||s[i]=='i' ||s[i]=='o' ||s[i]=='u' ||s[i]=='A' ||s[i]=='E' ||s[i]=='I' ||s[i]=='O' ||s[i]=='U')
        {
            count++;
            if(i!=(s.size()-1))
            {
                for (int j = i+1; j < s.size(); j++)
                {
                    if(s[j]=='a' || s[j]=='e' ||s[j]=='j' ||s[j]=='o' ||s[j]=='u' ||s[j]=='A' ||s[j]=='E' ||s[j]=='I' ||s[j]=='O' ||s[j]=='U')
                    {
                        count++;
                    }
                    else break;
                }
            }
        }
        
    }
    cout<<count;
    

}