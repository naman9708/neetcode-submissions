class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int cnt  = 0;
        int l = 0;
        int num = INT_MIN;
        for(int i = 0;i<nums.size();i++){
            if(nums[i]-1 == num){
                cnt++;
                num = nums[i];
            }
            else if(nums[i] != num){
                cnt = 1;
                num = nums[i];
            }
            l = max(l,cnt);
        }
        return l;
    }
};
