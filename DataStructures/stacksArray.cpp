#include <iostream>
using namespace std;

class Stack{
    private :
        int size;
        int* self;
        int capacity;

    public:
        Stack(int n){
            self = new int[n];
            size = 0;
            capacity = n;
        }
        ~Stack(){
            delete[] self;
        }

        int read(){
            if (size!=0)
                return *(self + size - 1);
            else
                return -1;
        }

        void push(int val){
            if(size<capacity){
                *(self + size) = val;
                size++;
            }
        }
        
        int pop(){
            if(size>0){
                size--;
                return *(self + size);
            }else
                return -1;
        }

        void print(){
            for (int i = 0; i < size; i++){
                cout << *(self + i) << ' ';
            }
        }
};



int main(){
    Stack st = Stack(10);
    st.push(1);
    st.push(2);
    st.push(3);
    st.print();
    cout << st.read();
    st.pop();
    cout << st.read();
}