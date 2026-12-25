// class Solution {
// public:
//     int findDuplicate(vector<int>& nums) {
//         int len=nums.size();
        
//         for(int i=0; i<len; i++){
//             for(int j=i+1; j<len; j++){
//                 if(nums[i]==nums[j])
//                 return nums[i];
//             }
            
        
   
        
//         }
//         return -1;
//         }
// };

class Solution {
public:
    int findDuplicate(std::vector<int>& nums) {
        int left = 1;
        int right = nums.size() - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;
            int count = 0;

            // Count the numbers less than or equal to mid
            for (int num : nums) {
                if (num <= mid) {
                    count++;
                }
            }

            // If count is greater than mid, the duplicate lies in the left half
            if (count > mid) {
                right = mid;
            } else { // Otherwise, it lies in the right half
                left = mid + 1;
            }
        }

        return left;
    }
};