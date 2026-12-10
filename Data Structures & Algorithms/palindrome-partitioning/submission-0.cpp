class Solution {
public:

   bool isPalindrome(string s){
   int i=0;
   int j=s.size()-1;
   while(i<=j){
    if(s[i]!=s[j])
    return false;
    i++;
    j--;}
    return true;
   }


   void f(int idx, vector<vector<string>>& ans,vector<string>& temp,string s){
    if(idx==s.size())
    {
        ans.push_back(temp);
        return;
    }
    for(int i=idx;i<s.size();i++){
        string p=s.substr(idx,i-idx+1);
        if(isPalindrome(p)){
            temp.push_back(p);
            f(i+1,ans,temp,s);
            temp.pop_back();
        }
    }
   }



    vector<vector<string>> partition(string s) {

        vector<vector<string>> ans;
        vector<string> temp;
        f(0,ans,temp,s);
        return ans;
        
    }
};
