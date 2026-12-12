class Solution {
public:


void f(int i,vector<vector<int>> & ans,vector<int> & nums,vector<int> & temp){


    if(i==nums.size()){
        ans.push_back(temp);
        return;
    }
    unordered_set<int>s;
    s.insert(nums[i]);
    temp.push_back(nums[i]);
    f(i+1,ans,nums,temp);
    int idx=0;
    for(idx=i;idx<nums.size();idx++){
        if(nums[i]!=nums[idx])
        break;
        
    }
    temp.pop_back();
    f(idx,ans,nums,temp);
    




}
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {

         int n=nums.size();
         vector<vector<int>> ans;
         sort(nums.begin(),nums.end());
         vector<int> temp;
         f(0,ans,nums,temp);

         return ans;
        
    }
};
