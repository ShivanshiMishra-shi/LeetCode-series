class Solution {
    public void moveZeroes(int[] nums) {
        int n=nums.length;
        int c=0;
        int pos=0;
        while(c<n)
        {
            if(nums[c]!=0)
            {
                int temp=nums[pos];
                nums[pos]=nums[c];
                nums[c]=temp;
                pos++;
            }
            c++;
        }
        
    }
}