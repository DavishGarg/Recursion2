#include <bits/stdc++.h>
using namespace std;
bool issorted(int array[] , int n){
    if(n == 0 || n == 1){
        return true;
    }
    if(array[0] > array[1]){
        return false;
    }else{
        bool remainpart = issorted(array + 1 , n - 1);
        return  remainpart;
    }
}

int main() {
    int n = 5;
    int array[n] = {1, 8 , 6 , 7 , 9};
    
    if(issorted(array, 5)){
        cout << "sorted ";
    }else{
        cout << "unsorted ";
    }

    
}