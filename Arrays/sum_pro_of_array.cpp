#include <iostream>
using namespace std;

int main() {
    int sz = 5, sum = 0, pro = 1;
    int nums[5] = {1,2,3,4,5};
    for(int i = 0 ; i < sz ; i++) {
        sum+=nums[i];
        pro*=nums[i];
    }
    cout << "Sum is = " << sum << endl;
    cout << "Product is = " << pro << endl;

return 0;
}