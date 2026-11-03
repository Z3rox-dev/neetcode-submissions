class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> countchar;
        int left = 0;
        int maxsubstring = 0;
        int maxfreq = 0;
        for(int i = 0; i < s.size(); i++){
            countchar[s[i]]++;
            maxfreq = max(maxfreq, countchar[s[i]]);

            while(i - left - maxfreq + 1 > k){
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
