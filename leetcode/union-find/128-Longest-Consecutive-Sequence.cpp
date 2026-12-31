// class Solution {
// public:
//     int longestConsecutive(vector<int>& nums) {
//         int n=nums.size();
//         sort(nums.begin(),nums.end());
//         int count=1;
//         int largest=1;
//         for(int i=1; i<n; i++){
//             if(nums[i] ==nums[i-1]){
//                continue;

//             }
//             if(nums[i] - nums[i-1] ==1){
//                 count++;
//             }else{
//                 count=1;
//             }
//             largest=max(largest,count);

//         }
//         return 0;
        
//     }
// };



class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for(auto num : st) {

            // Check if num is starting point
            if(st.find(num - 1) == st.end()) {

                int count = 1;
                int x = num;

                while(st.find(x + 1) != st.end()) {
                    x++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};
