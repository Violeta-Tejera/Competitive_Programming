class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {
        int len = encoded.size();
        vector<int> arr(len+1);

        arr[0] = first;
        for(int i = 1; i < len+1; i++){
            arr[i] = encoded[i-1] ^ arr[i-1];
        }

        return arr;
    }
};
