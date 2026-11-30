class Solution {
  public:
    bool isPalindrome(vector<int> &arr) {
        // code here
        int left =0,right =arr.size()-1;
        while(left<right){
            if(arr[left]!=arr[right]){
            return false;
            }
            right--;
            left++;
        }
        return true;
    }
};
