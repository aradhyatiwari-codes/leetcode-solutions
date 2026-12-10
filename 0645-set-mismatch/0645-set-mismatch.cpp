class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n=nums.size();
       vector<int>hash(n+1,0);
        int have=0;
        int nothave=0;
        for(int i=0;i<n;i++){
            hash[nums[i]]++;
        }
       for(int i=1;i<=n;i++){
        if(hash[i]==2){
            have=i;
        }
        if(hash[i]==0){
            nothave=i;
        }
       }
        return{have,nothave};
    
    }
};