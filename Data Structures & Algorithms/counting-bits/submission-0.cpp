class Solution {
public:
    vector<int> countBits(int n) {
        vector<int>result;
        for(int i = 0; i <= n; i++){
            string binary = bitset<32>(i).to_string();
            
            int count = 0;
            for(int i =0; i < binary.size(); i++){
                if(binary[i]=='1'){
                    count +=1;
                }
            }
            result.push_back(count);
        }
        return result;
    }
};
