class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int tar) {
        unordered_map<int, int> m; // Stores {value, index}

        for (int i = 0; i < nums.size(); i++) {
           int first = nums[i];
           int second = tar - first;

           if(m.find(second) != m.end()){
                return {i, m[second]};
           }
           m[first] = i;
        }
        
        return {};
    }
};