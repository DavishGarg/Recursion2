#include <bits/stdc++.h>
using namespace std;
void print(int array[]  , int s , int e){
    for(int i = s; i <= e; i++){
        cout<< array[i] << " ";
    }cout << endl;
}
bool binarysearch(int *array , int s , int e , int k){
print(array, s , e);
    if(s > e){
        return false;
    }
    int mid = s + (e - s)/2;
    cout << "mid is " << array[mid] << endl;
    if(array[mid] == k){
        return true;
    }else if(array[mid] > k){
        return binarysearch(array, s , mid - 1, k);
    }else{
        return binarysearch(array, mid + 1, e, k);
    }
}

int main() {
    int n = 6;
    int array[n] = {2 , 4 , 6 , 8 , 10 , 18};
    int k = 18;
    int ans = binarysearch(array , 0 , 5 ,k);
    cout << ans;
}