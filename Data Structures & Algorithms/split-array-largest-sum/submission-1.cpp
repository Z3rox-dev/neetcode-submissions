class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int maxsum = std::accumulate(nums.begin(), nums.end(), 0);
        int max_element = *std::max_element(nums.begin(), nums.end());


        while(max_element < maxsum){
            int mid = max_element + (maxsum - max_element)/2;
            int sum = 0;
            int groups = 1;

            for(auto& num : nums){
                if(sum + num > mid){
                    sum = 0;
                    groups++;
                }
                sum += num;
            }

            if(groups > k){
                max_element = mid + 1;
            }
            else{
                maxsum = mid;
            }
        }

        return max_element;
    }
};