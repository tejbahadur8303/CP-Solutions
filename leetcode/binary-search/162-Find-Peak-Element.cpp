// class Solution {
// public:
//     int findPeakElement(vector<int>& nums) {
//         int count =0; 
//         for(int i=0; i<nums.size(); i++){
//             count++;

//             if(count ==1){
//                 return count;
//             }
//         }
//         return -1;
        
//     }
// };


class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        for(int i = 0; i < n; i++) {

            if((i == 0 || nums[i] > nums[i-1]) &&
               (i == n-1 || nums[i] > nums[i+1])) {
                return i;
            }
        }

        return -1;
    }
};