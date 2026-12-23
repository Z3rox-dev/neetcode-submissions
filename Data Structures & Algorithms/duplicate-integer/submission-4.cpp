class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> myset;

        for(auto& num : nums){
            if(myset.contains(num))return true;
            myset.insert(num);
        }
        return false;
    }
};