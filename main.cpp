#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {4, 2, 7, 2, 8, 4};

    for(int i = 0; i < 6; i++)
    {
        for(int j = i + 1; j < 6; j++)
        {
            if(arr[i] == arr[j])
            {
                cout << arr[i] << " ";
                break;
            }
        }
    }
    return 0;
}
