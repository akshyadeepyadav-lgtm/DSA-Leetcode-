class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int i=0,count=0;
        int up;
        while(i<nums.size()){
            up=0;
            while(i<nums.size() && nums[i]==1){
                up++;
                i++;
            }
            i++;
            count=(count>up)?count:up;
        }
        return count ;
    }
};