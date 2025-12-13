class Solution {
    private: 
    bool isValidCode(const string& s){
        if(s.empty()) return false;
        for(char c : s){
            if(!isalnum(c) && c != '_') return false;
        }
        return true;
    }
int businessPriority(const string& b) {
    if (b == "electronics") return 0;
    if (b == "grocery")     return 1;
    if (b == "pharmacy")    return 2;
    if (b == "restaurant")  return 3;
    return -1;
}
public:
vector<string> validateCoupons(vector<string>& code, vector<string>& businessLine, vector<bool>& isActive) {
        multiset<pair<int,string>> st;
        for(int i=0;i<code.size();i++){
            if(!isActive[i]) continue;
            if(!isValidCode(code[i])) continue;
            int p = businessPriority(businessLine[i]);
            if(p == -1) continue;
            st.insert({p,code[i]});
        }
        vector<string> result ;
        for(auto & x : st){
            result.push_back(x.second);
        }
        return result;
    }
};
