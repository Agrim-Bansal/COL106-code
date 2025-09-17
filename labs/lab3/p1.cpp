#include <stack>
#include <iostream>
#include <vector>

using namespace std;

vector<int> signalSpan(const vector<int> &A){
    cout << "Entered Function";
    int n = A.size();
    vector<int> vec(n);
    stack<int> st;

    vec[0] = 1;
    st.push(0);

    for (int i = 1; i < n; i++){
        cout << A[i] << '\n';

        if (A[i-1]==A[i]){
            vec[i] = vec[i - 1] + 1;
            st.pop();
            st.push(i);
        }
        else if (A[i-1] > A[i]){
            vec[i] = 1;
            st.push(i);
        }else{
            while (st.size()>0 && A[st.top()] <= A[i]){
                st.pop();
            }
            if (st.size()>0){
                vec[i] = i - st.top();
            }else{
                vec[i] = i + 1;
            }
            st.push(i);
        }
    }
    return vec;
}

int main(){
    vector<int> vec = {10,4,5,90,120,80};
    vector<int> ans = signalSpan(vec);
    for (int i = 0; i < ans.size(); i++){
        cout << ans[i] << ' ';
    };
}