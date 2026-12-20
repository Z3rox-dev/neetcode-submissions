class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        std::sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for(int i = 0; i < nums.size(); i++){
            if(i > 0 && nums[i - 1] == nums[i]){
                continue;
            }

            int left = i + 1;
            int right = nums.size() - 1;

            while(left < right){
                if((nums[i] + nums[left] + nums[right]) > 0){
                    right--;
                }
                else if((nums[i] + nums[left] + nums[right]) < 0){
                    left++;
                }
                else{
                    res.push_back({nums[i], nums[left], nums[right]});

                    while(left < nums.size() - 1 && nums[left] == nums[left + 1]){
                        left++;
                    }
                    while(right > 0 && nums[right] == nums[right -1]){
                        right--;
                    }

                    left++;
                    right--;
                }
            }
        }
        return res;
    }
};
