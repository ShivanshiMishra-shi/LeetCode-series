class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int n=nums.size();
        int nn=0;
        int pn=0;
        for(int num:nums)
        {
            if(num<0)
            {
                nn++;
            }
            else if(num>0)
            {
                pn++;
            }
        }
        return max(nn,pn);
        
    }
};