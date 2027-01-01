class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map <int ,int>mp;
        vector<int>arr;
        for(int i = 0;i<n;i++)
        {
            mp[nums[i]]++;
        }
        for(int i = 0;i<n;i++)
        {
            if(mp[nums[i]] > n/3)
            {
                if(find(arr.begin () , arr.end() , nums[i]) == arr.end())
                {
                arr.push_back(nums[i]);
                }
            }
        }
        return arr;
    }
};