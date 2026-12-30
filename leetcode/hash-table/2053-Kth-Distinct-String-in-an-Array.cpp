class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mp;
        for(auto x:arr){
             mp[x]++;
        }

             for(const string&z:arr){
            if(mp[z]== 1){
                k--;
            }if(k==0)
            return z;

             }
        
        return "" ;
        
    }
    

};