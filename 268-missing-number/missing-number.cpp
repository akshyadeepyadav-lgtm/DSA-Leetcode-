class Solution {
public:
    int missingNumber(vector<int>& nums) {
        vector<int> a(nums.size()+1,0);
        for(int i=0;i<nums.size();i++){
            a[nums[i]]=1;
        }
        int j=0;
        while(a[j]==1) j++;
        return j;
    }
};