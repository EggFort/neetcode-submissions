class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty())
            return 0;
        std::sort(nums.begin(),nums.end(),[](int a,int b){
            return a<b;
        });

        int output = 1; 
        int seq = 1;
        for(int i = 0;i<nums.size()-1;++i)
        {
            if(nums[i+1]==nums[i]) continue;
            
            if(nums[i+1] - nums[i] ==1)
            {
                ++seq;
                output = std::max(output,seq);
            }
            else
            {
                output = std::max(output,seq);
                seq = 1;
            }
        }
        return output;
    }
};
