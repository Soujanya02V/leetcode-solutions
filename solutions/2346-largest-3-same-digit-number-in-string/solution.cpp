class Solution {
public:
    string largestGoodInteger(string num) {
        int count = 0;
        vector<int> store;
        int i =0;
    
        int n = num.size();
        for(int i =0;i+2<n;i++){
           
                if(num[i] == num[i+1] && num[i]==num[i+2] ){
                    store.push_back(num[i]-'0');
                }
            
        }
        if (store.empty()) return "";
         int largest = *max_element(store.begin(), store.end());
         string ans(3, largest + '0'); 
        return ans;
    }
};
