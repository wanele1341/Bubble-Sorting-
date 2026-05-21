#include <iostream>
using namespace std;

int main()
{
    int arr[] = { -111 , 99 , 44 , 0 , 55 , -23 , 3 , -1000 , 1000 , 5};

    int n = sizeof(arr);

    for (int i = 0 ; i < n  - 1 ; i++)
    {
        for (int j = 0 ; j < n - i - 1; j++)
        
        if (arr[j] > arr[j + 1]){
            
            int temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
        }
    }
    cout << "Sorted Array :";

    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }

    return 0;
}

