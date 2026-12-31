#include <iostream>
#include <vector>
#include <cmath>

using namespace std;


vector<int> product_of_array_except_self(vector<int>);
vector<int> product_of_array_except_self(vector<int> vec1)
{

    vector<int> vec2;

    for (int i = 0; i < vec1.size(); i++)
    {

        int a = 1;

        for (int j = 0; j < vec1.size(); j++)
        {

            if (i == j)
            {
                continue;
            }

            a *= vec1[j];
        }

        vec2.push_back(a);
    }

    return vec2;
}

int main()
{
    vector<int> vec = {1, 2, 3, 4};

    vector<int> result = product_of_array_except_self(vec);
    for (int val : result)
    {
        cout << val << "//\\t";
    }

    return 0;
}