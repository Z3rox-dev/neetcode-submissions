class Solution {
public:
    int maxArea(vector<int>& heights) {
       int left = 0; int right = heights.size()-1;
        int ans = 0;
       while(left < right){
        int width = right - left;
        int minH = min(heights[left], heights[right]);
        ans = std::max(ans, width * minH);
        if(heights[left] > heights[right]){
            right--;
        }
        else{
            left++;
        }

       } 

       return ans;
    }
};
