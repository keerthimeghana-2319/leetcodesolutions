
class Solution {
public:
    int kthGrammar(int n, int k) {

        int ans = 0;

        for (int i = n - 1; i >= 1; i--) {

            int mid = 1 << (i - 1);

            if (k > mid) {
                ans = 1 - ans;
                k = k - mid;
            }
        }

        return ans;
    }
};
