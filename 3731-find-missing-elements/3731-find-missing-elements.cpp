class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int> ans;
        sort(nums.begin(),nums.end());
        for(int i = 0; i < nums.size() - 1; i++) {
            int j = i + 1;
            int val=abs(nums[i]-nums[j]);
            if(val > 1) {
                for(int t = nums[i] + 1; t < nums[j]; t++) {
                    ans.push_back(t);
                }
            }
        }
        return ans;
    }
};