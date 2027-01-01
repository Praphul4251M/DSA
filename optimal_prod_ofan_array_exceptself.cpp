#include <iostream>
#include <vector>

using namespace std;

vector<int> product_of_an_array_exceptself(vector<int>);
vector<int> product_of_an_array_exceptself(vector<int> nums)
{
    int n = nums.size();
    vector<int> ans(n, 1);

    //prefix
    for (int i = 1; i <n ; i++)
    {

        ans[i] = ans[i - 1] * nums[i - 1];
    }

    int suffix = 1;
    //suffix
    for (int i = (n - 2); i >= 0; i--)
    {

        suffix *= nums[i + 1];
        ans[i] *= suffix;
    }

   
    return ans;
}

int main(void)
{
    vector<int> vec = {1,  2,  3, 4};
    vector<int> result = product_of_an_array_exceptself(vec);

    for(int val: result){
        cout<<val<<" ";
    }

    return 0;
}