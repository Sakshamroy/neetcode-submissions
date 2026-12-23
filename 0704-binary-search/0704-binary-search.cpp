class Solution {
public:
    int search(vector<int>& nums, int target, int low, int high) {
        //int low = 0, high = nums.size()-1;
        //base condition
        if(low > high) return -1;
        int mid = (low + high ) /2;
        if(nums[mid] == target ) return mid;
        else if(target > nums[mid]) return search(nums, target, mid+1, high);
        return search(nums, target, low, mid-1);
    }
    int search(vector<int>& nums, int target){
        return search(nums, target, 0, nums.size()-1);
        
    }
};