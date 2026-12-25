class Solution {
public:
    vector<int> fairCandySwap(vector<int>& aliceSizes, vector<int>& bobSizes) {
        int alice_sum=0;
        int bob_sum=0;;
        for(int i=0;i<aliceSizes.size();i++){
            alice_sum+=aliceSizes[i];
        }
        for(int i=0;i<bobSizes.size();i++){
            bob_sum+=bobSizes[i];
        }
        int diff=(alice_sum-bob_sum)/2;
        int y;
        for(int i=0;i<aliceSizes.size();i++){
            y=aliceSizes[i]-diff;
            for(int j=0;j<bobSizes.size();j++){
                if(y==bobSizes[j]){
                    return {aliceSizes[i],bobSizes[j]};
                }
            }
        }
        return {};
        
    }
};