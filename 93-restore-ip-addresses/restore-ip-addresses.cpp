class Solution {
public:

    vector<string> ans;
    vector<string> path;

    void solve(string &s, int index, int count) {

        if(count == 4) {
            if(index == s.size()) {
                string ip = path[0] + "." +
                            path[1] + "." +
                            path[2] + "." +
                            path[3];

                ans.push_back(ip);
            }
            return;
        }

        for(int len = 1; len <= 3; len++) {

            if(index + len > s.size())
                break;

            string part = s.substr(index, len);

            if(part.size() > 1 && part[0] == '0')
                break;

            if(stoi(part) > 255)
                break;

            path.push_back(part);

            solve(s, index + len, count + 1);

            path.pop_back();
        }
    }

    vector<string> restoreIpAddresses(string s) {

        ans.clear();
        path.clear();

        if(s.size() < 4 || s.size() > 12)
            return ans;

        solve(s, 0, 0);

        return ans;
    }
};