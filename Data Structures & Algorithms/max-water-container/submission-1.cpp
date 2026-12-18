class Solution {
public:
    int maxArea(vector<int>& heights) {
        int area=0;
        int left=0,right=heights.size()-1;
        while(left<right){
            int w = right-left;
            int h = min(heights[left],heights[right]);
            int currarea = w*h;
            area = max(area,currarea);
            if(heights[left]>heights[right]){
                right--;
            }else{
                left++;
            }
        }
        return area;
    }
};
