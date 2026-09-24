class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char, int> mp;
        for(auto i : s) mp[i]++;
        for(auto i : t){
            if(mp[i]) mp[i]--;
            else{
                return i;
            }
        }
    }
};