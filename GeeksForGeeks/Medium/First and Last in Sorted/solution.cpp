class Solution {
  private:
    int lower(vector<int> &arr, int target){
        int low = 0, high = arr.size() - 1;
        while(low <= high){
            int mid = (low + high)/2;
            if(arr[mid] >= target){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
    int upper(vector<int> &arr, int target){
        int low = 0, high = arr.size() - 1;
        while(low <= high){
            int mid = (low + high)/2;
            if(arr[mid] > target){
                high = mid - 1;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
  public:
    vector<int> find(vector<int>& arr, int x) {
        // code here
        int first = lower(arr,x);
        if(first == arr.size() || arr[first] != x) return {-1,-1};
        return {first, upper(arr,x) - 1};
    }
};