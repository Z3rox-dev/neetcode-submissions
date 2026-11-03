class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       unordered_map<char, int> countchar;
       int left = 0;
       int maxsubstring = 0;
       for(int i = 0; i < s.size(); i++){
        countchar[s[i]]++;
        while(countchar[s[i]] > 1){
            countchar[s[left]]--;
            if(countchar[s[left]] == 0){
                countchar.erase(s[left]);
            }
            left++;
        }
        maxsubstring = max(maxsubstring, i - left + 1);

       }
       return maxsubstring;
    }
};
