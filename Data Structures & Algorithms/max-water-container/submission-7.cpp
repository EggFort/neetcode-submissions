class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0;
        int r = heights.size()-1;
        int max = 0;
        while(l<r)
        {
            int size = heights[l]>heights[r]
                                    ? heights[r]*(r-l)
                                    : heights[l]*(r-l);
            max = size>max
                        ? size
                        : max;
            if (heights[l] < heights[r]) 
            {
                int h = heights[l];
                while (l < r && heights[l] <= h) 
                    ++l;
            } 
            else 
            {
                int h = heights[r];
                while (l < r && heights[r] <= h) 
                    --r;
            }
        }
        return max;
    }
};
