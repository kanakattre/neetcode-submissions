class Solution {
public:
void f(int i,vector<int> & nums,vector<vector<int>> & ans,int target,vector<int> & temp){

     if(i==nums.size()){
        if(target==0){
            ans.push_back(temp);
            return;
        }
        return;
     }

     if(nums[i]<=target){
        
     temp.push_back(nums[i]);
     f(i,nums,ans,target-nums[i],temp);
     temp.pop_back();
     }
     f(i+1,nums,ans,target,temp);


}


    vector<vector<int>> combinationSum(vector<int>& nums, int target) {


         vector<vector<int>> ans;
         vector<int>temp;
         f(0,nums,ans,target,temp);
         return ans;
        
    }
};
