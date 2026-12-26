class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> a;
        for(int i=0;i<numRows;i++){
            vector <int> row(i+1,0);
            for(int j=0;j<=i;j++){
                if(j==0 || j==i) row[j]=1;
                else {
                    row[j]=a[i-1][j-1] + a[i-1][j];
                }
            }
            a.push_back(row);
        }
        return a;
    }
};