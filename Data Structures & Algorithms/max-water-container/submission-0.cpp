class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int left=0; 
        int right=n-1;
        int max_area=0;
        while(left<right){
            max_area=max(max_area,(right-left)*min(heights[left],heights[right]));
            if(heights[left]<heights[right]) left++;
            else right--;
        }
        return max_area;
    }
};
