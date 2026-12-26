class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        long long maxi = 0;
       int low=0;
       int high=n-1;
       while(low<high){
        if(height[low]<=height[high]){
            maxi=max(maxi,1LL*height[low]*(high-low));
            low++;
        }
        else{
             maxi=max(maxi,1LL*height[high]*(high-low));
            high--;

        }
        
       }
        return maxi;
    }
};