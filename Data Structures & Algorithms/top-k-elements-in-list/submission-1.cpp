class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>frequency;
        for(auto i:nums){
            frequency[i]++;
        }
        vector<vector<int>>bucket(n+1);
        for(auto i:frequency){
            bucket[i.second].push_back(i.first);
        }
        vector<int>ans;
        for(int j=n;j>=1;j--){
            for(int ki:bucket[j]){
                ans.push_back(ki);

                if(ans.size()==k){
                   return ans;
                }
            }
        }
        return ans;

        
    }
};
