class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> num_map;
        int comp, i, size;

        size = nums.size();

        for(i = 0; i < size; i++){
            comp = target - nums[i];

            auto it = num_map.find(comp);

            if(it != num_map.end()){
                return {it->second, i};
            }

            num_map[nums[i]] = i;
        }

        return {-1, -1};
    }
};
