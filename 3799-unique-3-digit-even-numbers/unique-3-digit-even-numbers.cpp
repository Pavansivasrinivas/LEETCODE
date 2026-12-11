class Solution {
public:
    vector<int> visited;
    set<int> st;
    void solve(vector<int> &digits, int num, int count) {
        if(count == 3) {
            if(num % 2 == 0) {
                st.insert(num);
            }
            return;
        }

        for(int i = 0; i < digits.size(); i++) {
            if(visited[i] == 1) {
                continue;
            }

            if(count == 0 && digits[i] == 0) {
                continue;
            }

            visited[i] = 1;
            solve(digits, num * 10 + digits[i], count+1);
            visited[i] = 0;
        }
    }
    int totalNumbers(vector<int>& digits) {
        visited.resize(digits.size(),0);
        solve(digits,0,0);
        return st.size();
    }
   
};