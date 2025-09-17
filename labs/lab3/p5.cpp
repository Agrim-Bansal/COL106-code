#include <iostream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;

int additionalBoxes(const vector<int>& A){
    int n = A.size();
    stack<int> st;
    vector<int> pillar;
    st.push(0);

    for (int i = 1; i < n; i++)
    {   
        while(st.size() > 1 && A[i] > A[st.top()]){
            if (st.size()==1 && A[i] > A[st.top()]){
                pillar.push_back(st.top());
            }
            st.pop();
        }
        st.push(i);
    }

    int ans;
    while (pillar.size() > 1)
    {
        int left = pillar.front();
        cout << A[left]<<','<< left << ' ';
        pillar.pop_back();
        int right = pillar.front();
        int height = min(A[left], A[right]);
        for (int i = left+1; i < right; i++){
            ans += height - A[i];
        }
    }
    while(st.size() > 1){
        int right = st.top();
        cout << A[right]<<','<< right << ' ';
        st.pop();
        int left = st.top();
        int height = min(A[left], A[right]);
        for (int i = left+1; i < right; i++){
            ans += height - A[i];
        }
    }

    return ans;
    return 1;
}

int main(){
    vector<int> height = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1 };
    int ans = additionalBoxes(height);
    cout << ans;
}