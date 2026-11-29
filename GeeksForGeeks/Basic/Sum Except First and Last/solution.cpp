class Solution {
  public:
    int sumExceptFirstLast(vector<int>& arr) {
        // code here
        int sum ;
        for(int i=1;i<arr.size()-1;i++){
            sum =sum + arr[i];
            
        }
        return sum ;
    }
};