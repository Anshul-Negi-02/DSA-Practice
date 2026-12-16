class Solution {
  public:
    int lastIndex(string &s) {
        // code here
        int n=s.length();
        for(int i=n;i>=0;i--){
            if(s[i]=='1'){
                return i;
            }
        }
        return -1;
    }
};