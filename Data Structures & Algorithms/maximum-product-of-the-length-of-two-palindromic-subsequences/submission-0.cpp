class Solution {
public:
    bool isPal(string s){
        for(int i=0;i<s.size()/2;i++){
            if(s[i]!=s[s.size()-i-1]){
                return false;
            }
        }
        return true;
    }
    int maxProduct(string s) {
        int n = s.size();
        int ans = 0;
        unordered_map<int, int> pali;
        for(int mask = 1; mask < (1<<n); mask++){
            string subseq = "";
            for(int i=0;i<n;i++){
                if(mask & (1<<i)){
                    subseq += s[i];
                }
            }
            if(isPal(subseq)){
                pali[mask] = subseq.length();

            }
        }
        for(auto & m1: pali){
            for(auto & m2: pali){
                if((m1.first & m2.first) == 0){
                    ans = max(ans, m1.second * m2.second);
                }
            }
        }
        return ans;
    }
};
