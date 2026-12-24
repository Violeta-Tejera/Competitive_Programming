class Solution {
public:
    bool isAnagram(string s, string t) {
        map<char, int> dict1;
        map<char, int> dict2;

        int len = s.length();
        if(len != t.length()) return false;

        for(int i = 0; i < len; i++){
            dict1[s[i]]++;
            dict2[t[i]]++;
        }

        for(const auto& [key, val]: dict2){
            if(val != dict1[key]) return false;
        }

        return true;
    }
};
