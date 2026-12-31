class Solution {
  public:
    string getEvenCharacters(string &s) {
        // code here
        string st;
        for(int i=0;i<s.length();i++){
            if(i%2==0){
                st=st+s[i];
            }
        }
        return st;
    }
};