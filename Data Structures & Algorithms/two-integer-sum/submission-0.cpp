class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n =nums.size();
        unordered_map<int,int>mp;  // it int mp{} //it stores the key->val pairs
        for(int i=0; i<n; i++){
            int complement=target-nums[i];
            if(mp.find(complement)!=mp.end()){
                return {mp[complement],i};
            }
            mp[nums[i]]=i;
        }
        return {};

    }
};
