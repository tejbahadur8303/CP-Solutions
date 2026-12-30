// class Solution {
// public:
//     vector<int> rearrangeArray(vector<int>& nums) {
//         int i=0;
//         int j=0;
//         int n=nums.size();
//         vector<int> result;
//         int index=0;
//         while(index<n){
//             if(i<n &&nums[i] < 0)
//             {
//               i++;
//             }
//             if(j<n && nums[j]>0)
//             {
//                 j++;
//             }
//             if(index%2==0 && nums[i]>0)
//             {
//                 result.push_back(nums[i]);
//                 index++;
//                 i++;
//             }
//             else if(index%2!=0 && nums[j]<0)
//             {
//                 result.push_back(nums[j]);
//                 index++;
//                 j++;
//             }


//         }
      
//         return result;
//     }
// };



class Solution {
    public:
    vector<int> rearrangeArray(vector<int>& nums){
        vector<int>pos;
        vector<int>neg;
        for(auto x:nums){
            if(x>0){
                pos.push_back(x);
            }else{
                neg.push_back(x);
            }
        }


            int p1=0;
            int p2=0;
            vector<int>ans;
            while(p1<pos.size() && p2<neg.size() ){
            ans.push_back(pos[p1++]);
            ans.push_back(neg[p2++]);

            }


        
        return ans;
    }
};