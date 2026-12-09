// leetcode 1283
// Time Complexity: O(n)+O(nlogM) (here the first one comes from finding the max element which will be a linear search and the second comes from while within while and the log base 2 of M(max element))
// Space Complexity:O(1)

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int low=1;
        int high=*max_element(nums.begin(),nums.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            long long sum=0;
            int i=0;
            while(i<nums.size()){
                sum+=ceil((double)(nums[i])/(double)(mid));
                i++;
            }
            if(sum<=threshold){
                high=mid-1;
            }else{
                low=mid+1;
            }
       }
       return low; 
    }
};