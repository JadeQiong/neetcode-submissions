class Solution {
public:
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
     int n = rectangles.size();
     map<double, int> mp;
     for(auto rect: rectangles){
        int w = rect[0];
        int h = rect[1];
        mp[(w*1.0)/h]++;
     }
     long long ans = 0;
     for(auto [k,v]: mp){
        //cout << k << " " << v << endl;
        ans += 1LL * v*(v-1)/2;
     }
     return ans;
    }
};
