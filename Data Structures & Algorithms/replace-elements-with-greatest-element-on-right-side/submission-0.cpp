class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        int cur_max = -1;
        for(int i=n-1;i>=0;i--){
            int val = arr[i];
            arr[i] = cur_max;
            cur_max = max(cur_max, val);
        }
        return arr;
    }
};