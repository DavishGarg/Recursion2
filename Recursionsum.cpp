#include <bits/stdc++.h>
using namespace std;
int sum(int *array , int n){
    if(n == 0){
        return 0;
    }else{
      return array[0] + sum(array + 1, n - 1);
    }
}
int main() {
    int n = 5;
    int array[n] = {1 , 3 ,2 , 5, 6};
    int ans = sum(array , n);
    cout << ans;

}