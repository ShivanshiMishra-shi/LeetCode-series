class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int pos=0;
        int n=nums.size();
        int count=0;
        while(count<n)
        {
            if(nums[count] !=0)
            {
                swap(nums[count],nums[pos]);
                pos++;
            }
            ++count;
        }
        
    }
};