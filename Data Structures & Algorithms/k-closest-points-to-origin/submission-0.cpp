class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>>maxheap;
        for(int i=0;i<points.size();i++){
            int x = points[i][0];
            int y = points[i][1];
            int distance = x*x + y*y;
            maxheap.push({distance,i});
            if(maxheap.size()>k){
                maxheap.pop();
            }
        }
        vector<vector<int>>ans;
        while(!maxheap.empty()){
            int index = maxheap.top().second;
            ans.push_back(points[index]);
            maxheap.pop();
        }
        return ans;
    }
};
