#include <iostream>
#include <vector>
#include <stack>
#include <algorithm>
using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int> st;
        int maxArea = 0;
        heights.push_back(0);
        
        for (int i = 0; i < heights.size(); i++) {
            while (!st.empty() && heights[i] < heights[st.top()]) {
                int h = heights[st.top()];
                st.pop();
                int w = st.empty() ? i : i - st.top() - 1;
                maxArea = max(maxArea, h * w);
            }
            st.push(i);
        }
        
        heights.pop_back();
        return maxArea;
    }
};

int main() 
{
    cout << "Name: Waleed Waseem" << endl;
    cout << "SAP ID: 72450" << endl;
    cout << "Bonus Problem: Largest Rectangle in Histogram"<<endl;

    vector<int> heights = {2, 1, 5, 6, 2, 3};

    Solution sol;
    int maxArea = sol.largestRectangleArea(heights);

    cout << "\nLargest Rectangle Area: " << maxArea << endl;

    return 0;
}
