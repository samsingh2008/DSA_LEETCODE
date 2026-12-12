// leetcode 1011
// Time Complexity: O(nlog(high-low+1)). the low and high operations's time complexity is added as well
// Space Complexity: O(1);

class Solution {
public:
    int least_weight(vector<int>weights,int cap){
        int d=1; 
        int load=0;
        for(int i=0;i<weights.size();i++){
            load+=weights[i];
            if(load>cap){
                d++;
                load=weights[i];
            }
        }
        return d;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low=*max_element(weights.begin(),weights.end());
        long long high=accumulate(weights.begin(),weights.end(),0);
        if(weights.size()<days) return -1;
        while(low<=high){
            int mid=low+(high-low)/2;
            int ans=least_weight(weights,mid);
            if(ans<=days) high=mid-1;
            else{
                low=mid+1;
            }
        }
        return low;
    }
};