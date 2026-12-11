#include <iostream>
#include <vector>

using namespace std;

/*

constraints :
-> n == nums.length
-> 1 <= n <= 104
-> 0 <= nums[i] <= n
-> All the numbers of nums are unique.

*/

int MissingElement(vector<int> &v)
{
    int i = 0;
    for (i = 0; i <= v.size(); i++)
    {
        bool found = false;
        for (int j = 0; j < v.size(); j++)
        {
            if (v[j] == i)
            {
                found = true;
                break;
            }
        }

        if (!found)
            return i;
    }
    return -1;
}

int MissingElementOpt(vector<int> &v)
{
    int n = v.size();
    int actual_sum = 0;
    int ideal_sum = n * (n + 1) / 2;
    for (int i = 0; i < v.size(); i++)
    {
        actual_sum += v[i];
    }
    return ideal_sum - actual_sum;
}

int MissingElementBetterHash(vector<int> &v)
{
    vector<int> hash(v.size() + 1);
    for (int i = 0; i < v.size(); i++)
    {
        hash[v[i]] = 1;
    }
    for (int i = 0; i < hash.size(); i++)
    {
        if (hash[i] == 0)
            return i;
    }
    return -1;
}

int MissingElementOptXor(vector<int> &v)
{
    int expected_xor = 0;
    int actual_xor = 0;
    for (int i = 0; i < v.size(); i++)
    {
        expected_xor ^= i;
        actual_xor ^= v[i];
    }
    expected_xor ^= v.size();
    return expected_xor ^ actual_xor;
}

int main()
{

    vector<int> v = {0, 1, 3, 2};
    cout << MissingElementOptXor(v);
    return 0;
}