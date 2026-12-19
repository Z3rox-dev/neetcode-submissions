class Solution {
public:
    string addSpaces(string s, vector<int>& spaces) {
        int i = 0;
        int j = 0;
        string res;
        while(i < spaces.size()){
            res += s.substr(j, spaces[i] - j) + " ";
            j = spaces[i];
            i++;
        }
        res += s.substr(j);
        return res;
    }
};
