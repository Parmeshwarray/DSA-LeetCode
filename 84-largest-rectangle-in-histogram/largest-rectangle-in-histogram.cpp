class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        vector<int> leftmax(n,0);
        vector<int> rightmax(n,0);
        stack<int> s;

        for(int i=0; i<n; i++){
            while(!s.empty() && heights[s.top()] >= heights[i]){
                s.pop();
            }

            leftmax[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }

        while(!s.empty()){
            s.pop();
        }

        for(int j=n-1; j >= 0; j--){
            while(!s.empty() && heights[s.top()] >= heights[j]){
                s.pop();
            }

            rightmax[j] = s.empty() ? n : s.top();
            s.push(j);
        }

        int ans = 0;

        for(int i=0; i<n; i++){
            int width = rightmax[i] - leftmax[i] -1;
            int area = heights[i] * width;
            ans = max(area,ans); 
        }
        return ans;   
    }
};