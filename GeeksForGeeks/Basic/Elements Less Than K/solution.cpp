class Solution {
  public:
    vector<int> elementsLessThanK(vector<int> &arr, int k) {
        // code here
        vector<int> temp;
        for(int i=0;i<arr.size();i++){
            if(arr[i]<k){
                temp.push_back(arr[i]);
            }
        }
        return temp;
    }
};