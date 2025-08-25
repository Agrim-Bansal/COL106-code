#include <iostream>
using namespace std;

class dynArr{
    private:
        int capacity = 1;
        int *self = nullptr;
        int size = 0;
        void expand(){
            int* self2 = new int[capacity * 2];
            for (int i = 0; i < size; i++){
                *(self2 + i) = *(self + i);
            }
            
            capacity = size * 2;
            delete[] self;
            self = self2;
        }

        void contract(){
            int* self2 = new int[(int) capacity / 2];
            for (int i = 0; i < size; i++){
                *(self2 + i) = *(self + i);
            }
            capacity = capacity / 2;
            delete[] self;
            self = self2;
        }

    public:
        dynArr(int arr[]){
            size = sizeof(*arr) + 1;
            capacity = size * 2;
            self = new int[capacity];
            for (int i = 0; i < size; i++){
                *(self + i) = arr[i] ;
            }
        };

        ~dynArr(){
            delete[] self;
        }

        int read(int index){
            if(index < size){
                return *(self + index);
            }else{
                return -1;
            }
        }

        void del(int index){
            if (index < size){
                for (int i = index; i < size - 1; i++){
                    *(self + i) = *(self + i + 1);
                };
                size--;
            }

            if (size<capacity/4){
                contract();
            }
        }

        void insert(int value, int index){
            if(size + 1 == capacity)
                expand();

            for (int i = size; i>index; i--){
                // cout << *(self + i);s
                *(self + i) = *(self + i - 1);
            }

            *(self + index) = value;
            size++;
        }

        int find(int value){
            for (int i = 0; i < size; i++) 
                if (*(self+i) == value)
                    return i;
            return -1;
        }

        void print(){
            for (int i = 0; i < size; i++){
                cout << *(self + i) << '\n';
            };
        }
};


int main(){
    int arr[5] = {1, 2, 3, 4, 5};
    dynArr dynar = dynArr(arr);

    dynar.print();
}