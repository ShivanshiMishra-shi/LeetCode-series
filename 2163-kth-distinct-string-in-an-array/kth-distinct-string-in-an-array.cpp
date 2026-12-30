class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        for(int i=0;i<n;i++)
        {
            bool isDis=true;
            for(int j=0;j<n;j++)
            {
                if(i != j && arr[i]==arr[j])
                {
                    isDis=false;
                }
            }
            if(isDis)
            {
                k--;
                if(k==0)
                {
                    return arr[i];
                }
            }
        }
        return "";
    }
};