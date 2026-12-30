class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i=0;
        int j=0;
        int n=nums.size();
        vector<int> result;
        int index=0;
        while(index<n){
            if(i<n &&nums[i] < 0)
            {
              i++;
            }
            if(j<n && nums[j]>0)
            {
                j++;
            }
            if(index%2==0 && nums[i]>0)
            {
                result.push_back(nums[i]);
                index++;
                i++;
            }
            else if(index%2!=0 && nums[j]<0)
            {
                result.push_back(nums[j]);
                index++;
                j++;
            }


        }
      
        return result;
    }
};