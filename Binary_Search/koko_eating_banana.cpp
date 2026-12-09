// leetcode 875
// Time Complexity: O(n)+O(nlogM) (here the first one comes from finding the max element which will be a linear search and the second comes from while within while and the log base 2 of M(max element))
// Space Complexity:O(1)

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            int mid=low+(high-low)/2;
            int i=0;
            long long sum=0;
            while(i<piles.size()){
                sum+=ceil((double)piles[i]/double(mid));
                i++;
            }
            if(sum<=h){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return low;

    }
};