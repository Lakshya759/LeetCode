class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        if(n==1){
            return true;
        }
        int far=0;
        for(int i=0;i<n-1;i++){
            far=max(far,i+nums[i]);
            if(nums[i]==0 && far==i){
                return false;
            }
            
        }
        return true;
        
    }
};