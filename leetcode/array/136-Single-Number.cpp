// class Solution {
// public:
//     int singleNumber(vector<int>& nums) {
//         int count=0;
//         for(int i=0; i<nums.size(); i++){
//         for(int j=0; j<nums.size();j++){
//         if(nums[i] == nums[j])
//         count++;

//         }
//         if(count == 1)
//         return nums[i];
        
        
//         }
//         return 1;
//     }
// };




// class Solution{
//     public:
//     int singleNumber(vector<int>& nums){
//         int count=0;
//         for(int i=0; i<nums.size(); i++){
//             count++;
//             if(count ==1)
//             return nums[i];
//         }
//         return -1;
//     }
// };



class Solution{
    public:
    int singleNumber(vector<int>& nums){
        unordered_map<int,int>a;
        for(auto x:nums)
         a[x]++;
        for(auto z:a)
          if(z.second == 1)
          return z.first;
        return -1;
    }
};