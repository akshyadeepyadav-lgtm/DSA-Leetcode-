class Solution {
public:
    int search(vector<int>& nums, int target) {
        int str=0,end=nums.size()-1;
        while(str<=end){
            int mid=(str+end)/2;
            if(nums[mid]==target) return mid;
            else if(nums[mid]>target) end=mid-1;
            else  str=mid+1;
        }
        return -1;
    }
};