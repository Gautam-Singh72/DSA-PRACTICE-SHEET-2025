class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]=i;
        }

        for(vector<int>& op: operations){
            int idx=mp[op[0]];
            nums[idx]=op[1];
            mp[op[1]]=idx;
        }

        return nums;
    }
};