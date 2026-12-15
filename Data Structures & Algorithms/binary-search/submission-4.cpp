class Solution {
public:
    int search(vector<int>& nums, int target) {
        int size = nums.size();
        int l = 0; int r = size - 1;
        int m = 0;
        while (l<=r){
            m = l+(r-l)/2;
            if(nums[m]==target) return m;
            nums[m] > target ? r = m-1 : l = m + 1;
        }
        return -1;
    }
};
