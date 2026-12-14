class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> tmp;
        solve(nums,target,ans,tmp,0);
        return ans;
    }
private:
    void solve(vector<int>& nums, int target,vector<vector<int>> &ans,vector<int> &tmp,int s){
        if(target==0){
            ans.push_back(tmp);
            return;
        }
        if(s==nums.size()) return;
        for(int i=s;i<nums.size();i++){
            if(nums[i]>target) return;
            tmp.push_back(nums[i]);
            solve(nums,target-nums[i],ans,tmp,i);
            tmp.pop_back();
        }
    }
};
