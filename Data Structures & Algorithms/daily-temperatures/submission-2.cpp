class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        vector<int>ans(n,0);
        stack<int>st;
        for(int i=0;i<temperatures.size();i++){
            while(st.size()>0 && temperatures[i]>temperatures[st.top()]){
            int previousDay = st.top();
            st.pop();
            ans[previousDay]= i - previousDay;
        }
        st.push(i);
        }
        return ans;
    }
};
