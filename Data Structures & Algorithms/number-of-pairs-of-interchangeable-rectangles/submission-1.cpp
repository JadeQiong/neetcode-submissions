class Solution {
public:
    long long hash(int a, int b){
        long long mask = a;
        mask |= ((long long) b << 31);
        return mask;
    }
    long long interchangeableRectangles(vector<vector<int>>& rectangles) {
        long long res = 0;
        unordered_map<long long, int> count;
        for(auto &rect: rectangles){
            int gcd = __gcd(rect[0], rect[1]);
            long long key = hash(rect[0]/gcd, rect[1] / gcd);
            res += count[key]++;
        }
        return res;
    }
};
