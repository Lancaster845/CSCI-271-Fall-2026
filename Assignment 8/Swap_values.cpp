#include <iostream>
using namespace std;
void swapValues(int* a, int* b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int arr[5] = {85, 90, 78, 92, 88};
    swapValues(&arr[0], &arr[4]);
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}
