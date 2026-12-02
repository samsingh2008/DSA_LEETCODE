class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>temp;
        int low=0;
        int n=nums.size();
        int ans=n;
        int high=n-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]>=target){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        if(ans==n || nums[ans]!=target){
            return {-1,-1};
        }
        temp.push_back(ans);
        low=0;
        high=n-1;
        ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(nums[mid]==target){
                ans=mid;
                low=mid+1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        temp.push_back(ans);
        return temp;
    }
};