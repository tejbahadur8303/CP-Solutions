class Solution {
  public:
    void rotate(vector<int> &arr) {
        int n=arr.size();
     for(int i=0; i<arr.size(); i++){
         swap(arr[i],arr[n-1]);
         
       
     }
        
    }
};