class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        
        vector<int>freq(nums.size(),0);
        for(int val : nums){
            freq[val-1]++;
        }
        vector<int>res;
        for(int i=0;i<nums.size();i++){
            if(freq[i]==0){
                res.push_back(i+1);
            }
        }
        return res;

    }
};