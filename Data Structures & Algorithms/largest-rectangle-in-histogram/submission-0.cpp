class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int n = heights.size();
        st.push(0);
        vector<int>nstl(n, -1);
        vector<int>nstr(n, n);
        for(int i = 1; i < n; i++){
            if(!st.empty() && heights[st.top()] > heights[i]){
                while(!st.empty() && heights[st.top()] > heights[i]){
                    nstr[st.top()] = i;
                    st.pop();
                }
                st.push(i);
            }
            else{
                st.push(i);
            }
        }  
        stack<int>st1;
        st1.push(n - 1);
        for(int i = n - 2 ; i >= 0; i--){
            if(!st1.empty() && heights[st1.top()] > heights[i]){
                while(!st1.empty() && heights[st1.top()] > heights[i]){
                    nstl[st1.top()] = i;
                    st1.pop();
                }
                st1.push(i);
            }
            else{
                st1.push(i);
            }
        }  
        // for(int i = 0; i < n; i++){
        //     cout << nstr[i] << " ";
        // } 
        // cout << endl;
        // for(int i = 0; i < n; i++){
        //     cout << nstl[i] << " ";
        // } 
        int maxi = 0;
        for(int i = 0; i < n; i++){
            int width = nstr[i] - nstl[i] - 1;
            maxi = max(maxi, heights[i] * width);
        }
        return maxi;      
    }
};
