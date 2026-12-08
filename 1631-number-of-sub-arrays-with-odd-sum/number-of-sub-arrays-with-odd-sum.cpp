class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        int n=arr.size();
        int count=0;
        int odd=0,even=1;
        int sum=0;
        int mod=1e9+7;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum%2==0)
            {
                even++;
                count+=odd;
            }
            else
            {
                odd++;
                count+=even;
            }
            count%=mod;
        }
        return count;
    }
};