class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int n =nums.size();
        if(n==0 || n==1) return false;
         unordered_map<int,int>seen;
         for(int num:nums){
            if(seen[num]>=1){
                return true;
            }
            seen[num]++;
         }
         return false;
        
    }
};