class Solution {
public:
    bool isIsomorphic(string s, string t) {
        map<char, char> dict;
        map<char, char> reverseDict;

        int N = s.length();
        if(N != t.length()) return false;

        for(int i = 0; i < N; i++){
            if(dict.contains(s[i])){
                if(dict[s[i]] != t[i]) return false;
            }
            else dict[s[i]] = t[i];

            if(reverseDict.contains(t[i])){
                if(reverseDict[t[i]] != s[i]) return false;
            }
            else reverseDict[t[i]] = s[i];
        }
    
        return true;
    }
};
