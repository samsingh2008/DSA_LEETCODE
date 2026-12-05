class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        int element;
        int maxi=INT_MIN;
        for(int i=0;i<n;i++){
            if(cnt==0){
                element=nums[i];
                cnt++;
            }
            else if(nums[i]==element){
                cnt++;
            }else{
                cnt--;
                
            }
        }
        int c=0;
        for(int i=0;i<n;i++){
            if(nums[i]==element){
                c++;
            }
        }
        if(c>(n/2)){
            return element;
        }
        return -1;
    }
};