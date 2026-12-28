class Solution {
public:
    int minLights(vector<int>& arr) {

        //  TLE

        // int n = arr.size();

        // for (int i = 0; i < n; i++) {
        //     if (arr[i] > 0) {
        //         int num = arr[i];
        //         int j = i - 1;
        //         while (j >= 0 && num) {
        //             // if we use -1 instead of 1 then for 0,0,0,0,3,0,0,0,0
        //             // everything to the right will be illuminated but it
        //             should
        //             // not
        //             arr[j] = -1;
        //             num--;
        //             j--;
        //         }
        //         j = i + 1;
        //         num = arr[i];
        //         while (j < n && num) {
        //             if (arr[j] > 0) {
        //                 j++;
        //                 num--;
        //                 continue;
        //             }
        //             arr[j] = -1;
        //             num--;
        //             j++;
        //         }
        //     }
        // }
        // for (int x : arr) {
        //     cout << x << " ";
        // }
        // cout << endl;

        // // ct the consecutive 0's
        // int ans = 0;
        // int consecutive = 0;
        // for (int i = 0; i < n; i++) {
        //     if (arr[i] == 0) {
        //         consecutive++;
        //     } else {
        //         ans += ceil((consecutive) / 3.0);
        //         consecutive = 0;
        //     }
        // }
        // // if we need to install at last/from right
        // ans += ceil((consecutive) / 3.0);
        // cout << ans << endl;

        // return ans;

        int n = arr.size();
        vector<int> diff(n, 0);

        for (int i = 0; i < n; i++) {

            if (arr[i] > 0) {
                int l = max(0, i - arr[i]);
                int r = min(n - 1, i + arr[i]);

                diff[l] += 1;
                if (r + 1 < n)
                    diff[r + 1] += -1;
            }
        }

        // cumulative sum
        for (int i = 1; i < n; i++) {
            diff[i] = diff[i] + diff[i - 1];
        }

        int ans = 0;
        int consecutive = 0;
        for (int i = 0; i < n; i++) {
            if (diff[i] == 0) {
                consecutive++;
            } else {
                ans += ceil(consecutive / 3.0);
                consecutive = 0;
            }
        }
        ans += ceil(consecutive / 3.0);
        return ans;
    }
};