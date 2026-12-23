class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;

        vector<int> letters = vector(26, 0);
        vector<int> lettert = vector(26, 0);
        for(char& c : s){
            letters[c - 'a'] += 1;

        }
        for(char& c : t){
            lettert[c - 'a']++;

        }
        for(int i = 0; i < t.size(); i++){
            lettert[t[i] - 'a']++;
            letters[s[i] - 'a'] += 1;
        }

        for(int i = 0; i < 26; i++){
            if(letters[i] != lettert[i]) return false;

        }

        return true;
    }
};
