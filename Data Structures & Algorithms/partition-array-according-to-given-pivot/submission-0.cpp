class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        vector<int> prev, half, after;

        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < pivot){
                prev.push_back(nums[i]);
            }
            else if(nums[i] == pivot){
                half.push_back(nums[i]);
            }
            else{
                after.push_back(nums[i]);
            }
        }

        prev.insert(prev.end(), half.begin(), half.end());
        prev.insert(prev.end(), after.begin(), after.end());

        return prev;
    }
};
