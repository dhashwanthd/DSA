class Solution {
public:
    int maxProduct(vector<string>& words) {

        int ans = 0;

        for(int i = 0; i < words.size(); i++) {

            for(int j = i + 1; j < words.size(); j++) {

                bool seen[26] = {false};

                for(char ch : words[i]) {
                    seen[ch - 'a'] = true;
                }

                bool common = false;

                for(char ch : words[j]) {

                    if(seen[ch - 'a']) {
                        common = true;
                        break;
                    }
                }

                if(!common) {
                    int product = words[i].size() * words[j].size();

                    ans = max(ans, product);
                }
            }
        }

        return ans;
    }
};