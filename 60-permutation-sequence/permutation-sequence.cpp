class Solution {
public:
    string getPermutation(int n, int k) {

        vector<int> nums;
        int fact = 1;

        for (int i = 1; i <= n; i++) {
            nums.push_back(i);

            if (i < n) {
                fact *= i;
            }
        }

        k--;

        string ans = "";

        while (n > 0) {

            int index = k / fact;

            ans += to_string(nums[index]);

            nums.erase(nums.begin() + index);

            if (n > 1) {
                k = k % fact;
                fact = fact / (n - 1);
            }

            n--;
        }

        return ans;
    }
};
