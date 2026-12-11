#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> arr = {1, 1, 2, 2, 2, 3, 3, 3, 3, 4, 4, 5};
    int i = 0;
    for (int j = 1; j < arr.size(); j++)
    {
        if (arr[i] != arr[j])
        {
            arr[i + 1] = arr[j];
            i++;
        }
    }
    for (int j = i + 1; j < arr.size(); j++)
    {
        arr[j] = 0;
    }

    for (auto x : arr)
    {
        cout << x << " ";
    }

    return 0;
}