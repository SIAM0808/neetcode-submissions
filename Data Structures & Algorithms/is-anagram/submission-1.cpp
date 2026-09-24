class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> m;
        for(char i : s) m[i]++;
        for(char i : t) m[i]--;
        for(auto [x, y] : m) if(y != 0) return false;
        return true;
    }
};
