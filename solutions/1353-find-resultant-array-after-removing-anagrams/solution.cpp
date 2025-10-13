class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string>res;
        res.push_back(words[0]);
        for(int i = 1 ; i<words.size();i++){
            string sortcur = words[i];
            string sortprev = words[i-1];
            sort(sortcur.begin(),sortcur.end());
            sort(sortprev.begin(),sortprev.end());
            if(sortcur != sortprev)
            res.push_back(words[i]);
        }
        return res;
    }
};
