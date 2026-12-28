class Solution {
public:
    void sortColors(vector<int>& nums) {
       for(int i=0; i<nums.size(); i++){
        int mini=i;
        for(int j=i+1; j<nums.size(); j++){
            if(nums[j] < nums[mini]){
             mini=j;

            }
             
        
       }
//    swap(nums[i],nums[mini]);
   int temp=nums[i];
   nums[i]=nums[mini];
   nums[mini]=temp;
       
    }
    }
};