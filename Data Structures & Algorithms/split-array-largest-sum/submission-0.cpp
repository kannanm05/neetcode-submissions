class Solution {
public:
    bool cansplit(vector<int>&nums,int k,int mid){
        int subarray=1;
        int sum=0;
        for(int i =0;i<nums.size();i++){
            if(sum+nums[i]<=mid){
                sum+=nums[i];
            }else{
                subarray++;
                sum=nums[i];
            }
        }
        return subarray<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        int low=*max_element(nums.begin(),nums.end());
        int high=0;
        for(int i =0;i<nums.size();i++){
            high+=nums[i];
        }
        int ans=high;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(cansplit(nums,k,mid)){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};