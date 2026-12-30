class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {

        unordered_map<string, pair<int, int>> m;
        // string -> ct:idx

        int n = arr.size();
        for (int i = 0; i < n; i++) {
            m[arr[i]].first++;
            m[arr[i]].second = i;
        }

        vector<pair<int, string>> ans;

        for (auto v : m) {
            if (v.second.first == 1) {
                ans.push_back({v.second.second, v.first});
            }
        }
        if (ans.size() == 0 || ans.size() < k) {
            return "";
        }
        sort(ans.begin(), ans.end());
        for (auto x : ans) {
            cout << x.first << " " << x.second << endl;
        }

        n = ans.size();
        if (k - 1 > n)
            return "";

        return ans[k - 1].second;
    }
};