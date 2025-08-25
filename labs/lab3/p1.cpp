#include <stack>
#include <iostream>
#include <vector>

using namespace std;

vector<int> signalSpan(const vector<int> &A){
    int n = sizeof(A);
    vector<int> vec;
    stack<int> st;

    for (int i = 0; i < n; i++){
        if (A[i] < A[i-1]){
            vec[i] = 1;
        }else{
            
        }
    }
}