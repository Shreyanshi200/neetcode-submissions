class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_map<int,int>cnt={};
        for (auto it:nums){
            cnt[it]++;
            if(cnt[it]>1){
                return true;
            }
        }
        return false;
    }
};