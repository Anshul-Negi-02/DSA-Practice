class Solution {
  public:
    string reverses(string &s) {
        // code here
        int low=0,high= s.length()-1;
        while(low < high){
            if(s[low]==' '){
                low++;
            }
            else if( s[high]==' '){
                high--;
            }
            else{
            swap(s[low] , s[high]);
            low++;
            high--;
            }
        }
        return s;
    }
};