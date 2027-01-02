class Solution{
public:
    int scoresSum(vector<int>& nums){
        int n = nums.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            unordered_map<char, int> freq;
            string num = to_string(nums[i]);
            for(int j=0;j<num.length();j++){
                freq[num[j]]++;
            }
            for(auto it : freq){
                if(it.second >= 2){
                    int token = it.first - '0';
                    ans += token * it.second;
                }
            }
        }
        return ans;
    }
};