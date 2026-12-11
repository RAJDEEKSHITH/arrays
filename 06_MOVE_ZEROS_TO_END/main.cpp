#include <iostream>
#include <vector>
using namespace std;

void MoveZerosToEnd(vector<int> &v)
{
    vector<int> temp;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] != 0)
        {
            temp.push_back(v[i]);
        }
    }
    for (int i = 0; i < temp.size(); i++)
    {
        v[i] = temp[i];
    }
    for (int i = temp.size(); i < v.size(); i++)
    {
        v[i] = 0;
    }
}

void MoveZerosToEndOpt(vector<int> &v)
{
    int j = -1;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == 0)
        {
            j = i;
            break;
        }
    }
    for (int i = j + 1; i < v.size(); i++)
    {
        if (v[i] != 0)
        {
            swap(v[i], v[j]);
            j++;
        }
    }
}

void MoveZerosToEndOptfin(vector<int> &v)
{
    int j = 0;
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] != 0)
        {
            if (i != j)
            {

                swap(v[i], v[j]);
            }
            j++;
        }
    }
}

int main()
{

    vector<int> arr = {1, 0, 2, 3, 4, 0, 0, 5, 6, 0};
    MoveZerosToEndOptfin(arr);
    for (auto x : arr)
    {
        cout << x << " ";
    }
    return 0;
}