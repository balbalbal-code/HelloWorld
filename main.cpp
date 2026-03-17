#include <iostream>

using namespace std;

void sort(int arr[], int size) 
{
    bool flag = false;
    for(int i = 0; i < size; ++i) {
        for(int j = i + 1; j < size; ++j) {
            if(arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                flag = true;
            }
        }
        if(!flag)
            break;
    }
}

int main() 
{
    int arr[] = {1,2,43,4,23};
    int size = sizeof(arr) / sizeof(int);
    sort(arr, size);
    for(int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}