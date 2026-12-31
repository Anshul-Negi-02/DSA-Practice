class Solution {
  public:
    string reverseString(string& s) {
        // code here
        string st;
        for(int i=s.length()-1;i>=0;i--){
           st=st+s[i];
        }
        return st;
    }
};
