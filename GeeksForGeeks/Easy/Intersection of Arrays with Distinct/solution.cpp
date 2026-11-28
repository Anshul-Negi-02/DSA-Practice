class Solution {
  public:
    vector<int> findIntersection(vector<int>& a, vector<int>& b) {
        // code here
        vector<int> result;
        unordered_set<int> s;
        for(int i : b){
            s.insert(i);
        }
        for(int i = 0; i<a.size(); i++){
            if(s.find(a[i]) != s.end()){
                result.push_back(a[i]);
            }
        }
        return result;
    }
};