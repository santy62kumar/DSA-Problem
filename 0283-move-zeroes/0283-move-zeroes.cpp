class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        
        int j=0; int i=0;
        int n=nums.size();
        while(j<n){
            if(nums[j]!=0){
                nums[i]=nums[j];
                i++;
                
            }
            j++;
        }
        i=n-i;
        
        while(i>0){
            nums[n-i]=0;
            i--;
        }
    }
};