class Solution {
public:
    int reverseDegree(string s) {
        int sum = 0;
        int length = s.size();

        for(int i = 0; i < length; i++){
            sum += (26 - (s[i]-'a')) * (i+1);
        }

        return sum;
    }
};
