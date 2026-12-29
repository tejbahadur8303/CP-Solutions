// class Solution {
// public:
//     int majorityElement(vector<int>& nums) {
//         for(int i=0; i<nums.size(); i++){
//         sort(nums.begin(),nums.end());
//         return nums[nums.size()-1];

//         }
        

//         return -1;
//     }
// };



class Solution {
    public:
    int majorityElement(vector<int>& nums){
        int count =0;
        int candidate=0;
         for(int i=0; i<nums.size(); i++){
            if(count == 0){
                candidate = nums[i];
            }
            if(nums[i] == candidate){
                count++;
            }else{
                count--;
            }
         }
         return candidate;

      

    }
};