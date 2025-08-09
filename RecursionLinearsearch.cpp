#include <bits/stdc++.h>
using namespace std;
bool linearsearch(int *array , int n, int k){
if(n == 0){
    return 0;
}
if(array[0] == k){
    return 1;
}else{
    bool remain = linearsearch(array + 1, n - 1, k);
    return remain;
}
}

int main() {
    int n = 5;
    int array[n] = {1 , 3 , 5 , 2 , 7};
    int k = 2;
    int ans = linearsearch(array, n, k);
    cout << ans;
}