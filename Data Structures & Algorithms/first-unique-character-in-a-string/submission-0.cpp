class Solution {
public:
    int firstUniqChar(string s) {
        int n = s.size();
        map<char, int> mp;
        for(auto i : s) mp[i]++;
        char c = '0';
        for(int i=0; i<n; i++){
            if(mp[s[i]] == 1){
                return i;
            }
        }
        return -1;
    }
};