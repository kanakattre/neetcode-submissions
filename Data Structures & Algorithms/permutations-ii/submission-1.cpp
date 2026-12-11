class Solution {
public:

void f(int idx,vector<vector<int>> & ans,vector<int> & nums){
    if(idx==nums.size()){
        ans.push_back(nums);
        return;
    }
    unordered_set<int> s;
    for(int i=idx;i<nums.size();i++){
     
      if(s.count(nums[i]))
      continue;
           s.insert(nums[i]);
           swap(nums[idx],nums[i]);
           f(idx+1,ans,nums);
           swap(nums[idx],nums[i]);


    }
}
    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;
        f(0,ans,nums);
        return ans;
        
    }
};