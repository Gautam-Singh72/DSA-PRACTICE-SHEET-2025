class Solution {
public:
    int dx[4]={-1, 0, 1, 0}; int dy[4]={0, -1, 0, 1};
    int m;
    int n;
    vector<int> findCordinate(vector<vector<int>>& land, queue<pair<int, int>>& q){
        int r1=m, c1=n, r2=0, c2=0;
        while(!q.empty()){
            
            auto p=q.front();
            q.pop();
            int r=p.first;
            int c=p.second;
            r1=min(r, r1); c1=min(c, c1);
            r2=max(r, r2); c2=max(c, c2);

            for(int k=0; k<4; k++){
                int n_r=r+dx[k];
                int n_c=c+dy[k];
                if(n_r<0 || n_r>=m || n_c<0 || n_c>=n)  continue;

                if(land[n_r][n_c]==1){
                    q.push({n_r, n_c});
                    land[n_r][n_c]=0;
                }
            }
        }
        return {r1, c1, r2, c2};
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m=land.size();
        n=land[0].size();

        vector<vector<int>> res;
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){

                if(land[i][j]==1){
                    int r=i;
                    int c=j;
                    //greedy approach marking the farm visited when the first cell with val=1 is find 
                    for(; r<m && land[r][j]; r++){
                        for(c=j; c<n && land[r][c]; c++){
                            land[r][c]=0;
                        }
                    }

                    res.push_back({i, j, r-1, c-1});
                }
            }
        }
        return res;
    }
};