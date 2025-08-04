#define all(x) x.begin(), x.end()

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> a;
        sort(all(nums));

        do {
            a.push_back(nums);
        } while (next_permutation(all(nums)));        

        return a;
    }
};