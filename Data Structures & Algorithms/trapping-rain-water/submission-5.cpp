class Solution {
public:
    int trap(vector<int>& height) {
        int leftmax = 0;
        int rightmax = 0;
        int sum = 0;
        int l = 0;
        int r = height.size()-1;
        while(l<r)
        {
            leftmax = std::max(leftmax,height[l]);
            rightmax = std::max(rightmax,height[r]);
            if(leftmax<rightmax)
            {
                sum+= leftmax-height[l];
                ++l;
            }
            else
            {
                sum+=rightmax - height[r];
                --r;
            }
        }
        return sum;
    }
};
