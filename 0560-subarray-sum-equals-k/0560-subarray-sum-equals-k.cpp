class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        int cnt=0;
        int sum=0;
        mpp[0]=1;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
            int rem=sum-k;
            cnt+=mpp[rem];
            mpp[sum]++;
        }
        

        return cnt;
    }
};