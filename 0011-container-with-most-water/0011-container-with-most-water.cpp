class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = static_cast<int>(height.size()-1 );
        int max_area = 0;

        while (left <right){
            int h = min(height[left],height[right]);
            int width = right - left ; 
            max_area = max(max_area,h*width);

            if(height[left] < height[right]){
                int current_h = height[left];
                while (left<right && height[left]<=current_h){
                    ++left;
                }
            }else{
                int current_h = height[right];
                while (left<right &&height[right]<=current_h){
                    --right;
                }
            }
        }
        return max_area;
    }
};