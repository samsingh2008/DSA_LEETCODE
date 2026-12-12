// leetcode 1539
// Time Complexity: O(logn)
// Space Complexity: O(1)
// arr[high]+m(more), more= k-missing, missing = arr[high] -(high+1). therefore, arr[high]+(k-arr[high]+high+1) which gives k+high+1 that is low+k.


class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int low=0;
        int high=arr.size()-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int missing = arr[mid]-(mid+1);
            if(missing>=k) high=mid-1;
            else low=mid+1 ;
        }
        return low+k; 
    }
};