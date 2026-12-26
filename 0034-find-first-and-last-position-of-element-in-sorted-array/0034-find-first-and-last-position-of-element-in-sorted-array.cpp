class Solution {
public:
int lb(vector<int>&nums,int n,int target){
    int low=0;
    int high=n-1;
    int first=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]>=target){
            first=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
 
    }
    return first;
}
int ub(vector<int>&nums,int n,int target){
    int low=0;
    int high=n-1;
    int last=n;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]>target){
            last=mid;
            high=mid-1;
        }
        else{
            low=mid+1;
        }
 
    }
    return last;
}

    vector<int> searchRange(vector<int>& nums, int target) {
        int n=nums.size();
        int first=lb(nums,n,target);
        if(first==n||nums[first]!=target){
            return {-1,-1};
        }
        int last=ub(nums,n,target)-1;
        return {first,last};
    }



        
        
    
};