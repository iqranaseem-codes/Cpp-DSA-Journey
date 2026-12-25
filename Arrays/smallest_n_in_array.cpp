#include <iostream>
using namespace std;

int main() {
    int  sz = 5 , nums[sz] = {4,6,3,7,2} , smallest = INT_MAX;
    for(int i = 0 ; i < sz ; i++) {
        smallest = min(nums[i],smallest);
    }

    cout << "The smallest number is = " << smallest << endl;
return 0;
}