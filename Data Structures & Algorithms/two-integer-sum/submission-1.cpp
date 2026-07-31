class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> pre;
        for(int i =0;i<nums.size();i++){
            int diff = target - nums[i];
            if(pre.find(diff)!=pre.end()){
                return {pre[diff],i};
            }
            pre.insert({nums[i],i});
        }
        return {};
    }
};
