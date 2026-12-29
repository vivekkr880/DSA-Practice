class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        
        vector<vector<int>> result;

        for (int i = 1; i<= numRows; i++) {
            
            vector<int> ansRow;
            long long ans = 1;

            ansRow.push_back(1);

            for (int j = 1; j < i; j++) {
                ans = ans * (i - j);
                ans = ans / j;

                ansRow.push_back(ans);
            }

            result.push_back(ansRow);
        }

        return result;
    }
};