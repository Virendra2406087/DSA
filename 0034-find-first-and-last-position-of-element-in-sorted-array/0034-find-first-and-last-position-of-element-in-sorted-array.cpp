class Solution {
public:
    int firstOccurence(vector<int>& nums,int target) {
        int n=nums.size();
        int left = 0,right = n-1;
        int ans = -1;
        while(left <= right) {
            int mid = left + (right - left)/2;
            if(nums[mid] == target) {
                ans = mid;
                right = mid - 1;
            } else if(nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
    int lastOccurence(vector<int>& nums,int target) {
        int n=nums.size();
        int left = 0,right = n-1;
        int ans = -1;
        while(left <= right) {
            int mid = left + (right - left)/2;
            if(nums[mid] == target) {
                ans = mid;
                left = mid + 1;
            } else if(nums[mid] < target) {
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int first = firstOccurence(nums, target);
        int last = lastOccurence(nums, target);
        vector<int> ans;
        ans.push_back(first);
        ans.push_back(last);
        return ans;
    }
};