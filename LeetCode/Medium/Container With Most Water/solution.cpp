class Solution {
public:
    int maxArea(vector<int>& height) {

        int area = 0, left = 0, right = height.size() - 1;
        while(left < right){
            int h = min(height[left],height[right]);
            int w = right - left;
            int calArea = h * w;
            area = max(area, calArea);
            if(height[left] < height[right]){
                left++;
            }else{
                right--;
            }
        }
        return area;
    }
};