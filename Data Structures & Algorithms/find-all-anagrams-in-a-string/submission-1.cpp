class Solution {
public:
    bool check(map<char,int> & mp, map<char, int>& target){
        for(auto [k, v]:target){
            if(mp[k] != v) return false;
        }
        for(auto [k, v]:mp){
            if(target[k] != v) return false;
        }
        return true;
    };

    vector<int> findAnagrams(string s, string p) {
        int n = s.size();
        int m = p.size();
        if (m > n) return {};
        vector<int> ans;
        map<char, int> mp;
        map<char, int> target;
        for(auto c:p){
            target[c]++;
        }
        for(int i=0;i<m;i++){
            mp[s[i]]++;
        }
        for(int i=m-1;i<n;i++){
            if(check(mp, target)){
                ans.push_back(i-m+1);
            }
            if(i-m+1>=0) mp[s[i-m+1]]--;
            if(i+1 < n)
                mp[s[i+1]]++;
        }
        return ans;
    }
};
