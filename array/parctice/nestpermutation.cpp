#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void compare(vector<int>& nums,int k)
{
    int l=k;
    vector<int> v;
    while(l<nums.size())
    {
        v.push_back(nums[l]);
        l++;
    }
    int first=v[0];
    sort(v.begin(),v.end());
    for (int j = 0; j < v.size(); j++)
    {
        if(v[j]>first)
        {
            first=v[j];
            break;
        }

    }
    nums[k]=first;
    for (int i = 0; i < v.size(); i++)

    {
        if(nums[k]==v[i]) continue;
        else
        {
            nums[i+1]=v[i];
        }
    }
    
    
}
int main(){
    vector<int> nums;
    nums.push_back(7);
    nums.push_back(9);
    nums.push_back(4);
    nums.push_back(3);
    nums.push_back(2);
    for (int i = 1; i < nums.size(); i++)
    {
        if(nums[nums.size()-i]<=nums[nums.size()-1-i]) continue;
        else compare(nums,nums.size()-i-1);break;
    }
    for (int i = 0; i < nums.size(); i++)
    {
        cout<<nums[i]<<" ";
    }
   
    return 0;
}   