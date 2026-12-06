class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> numSet(nums.begin(),nums.end());
        int output = 0;
        for(int num : numSet)
        {
            if(num!=INT_MIN&&numSet.find(num-1)!=numSet.end()) 
                continue;
            int length = 1;
            while(num != INT_MAX&&numSet.find(num+1)!=numSet.end())
            {
                ++num;
                ++length;
            }
            output = std::max(output,length);
        }
        return output;
    }
};
