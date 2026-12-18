class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        unordered_map<int,int> mpp;
        for(int i = 0;i < n; i++){
            int result = target - nums[i];
            if(mpp.find(result) != mpp.end()){
                return {mpp[result],i};
            }
            else {
                mpp[nums[i]] = i;
            }
        }
    return {};
    }
};
