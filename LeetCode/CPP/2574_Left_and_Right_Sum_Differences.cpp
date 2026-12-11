class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {
        int n = nums.size();
        std::vector<int> arr(n);
        int lsum = 0, rsum = 0;

        for(int num:nums){
            rsum += num;
        }

        for(int i = 0; i < n; i++){
            rsum -= nums[i];
            arr[i] = abs(lsum - rsum);
            lsum += nums[i];
        }

        return arr;
    }
};
