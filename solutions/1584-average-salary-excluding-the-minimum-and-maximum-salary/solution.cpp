class Solution {
public:
    double average(vector<int>& salary) {
        int n = salary.size();
        int maxi = INT_MIN;
        double sum = 0;
        double avg = 0;
        int mini = INT_MAX;
        for(int i =0;i<n;i++){
            sum += salary[i];
            maxi = max(maxi,salary[i]);
            mini = min(mini,salary[i]);
        }
        sum = sum - (maxi + mini);

        avg = sum / (n-2);
        return avg;
    }
};
