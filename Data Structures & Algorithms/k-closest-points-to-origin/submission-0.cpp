class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k)
    {
       
        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

        for (int i = 0; i < points.size(); i++)
        {
            int x = points[i][0], y = points[i][1];
            pq.push({x*x + y*y, i});
        }

        vector<vector<int>> ans;

        for (int i = 0; i < k; i++)
        {
            ans.push_back(points[pq.top().second]);
            pq.pop();
        }

        return ans;
    }
};