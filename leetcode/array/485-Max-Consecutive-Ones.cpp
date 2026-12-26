class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n= nums.size();
        int count=0; 
        int Maxcount=0;
        for(int i=0; i<n; i++){
            if(nums[i] ==1){
                count++;
            Maxcount=max(Maxcount,count);
            }
            else{
                count =0;
            }

        }
        return Maxcount;
        
    }
};