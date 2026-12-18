class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int i=0; i<n; i++) {
            mp[nums[i]]++;
        }

        nums.clear();
        for(auto &[num, freq] : mp) {
            if(freq == 2)
                nums.push_back(num);
        }

    return nums;
    }
};