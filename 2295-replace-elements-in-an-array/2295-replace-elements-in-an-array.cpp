class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto &op:operations){
            int x=op[0];
            int y=op[1];
            int idx=mp[x];
            nums[idx]=y;
            mp[y]=idx;
            mp.erase(x);
        }
        return nums;
    }
};