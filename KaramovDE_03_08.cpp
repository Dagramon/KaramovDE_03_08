#include <iostream>

using namespace std;

int* CalculateRows(int arr[], int sizeN, int sizeM)
{

    int* rowsSum = new int[sizeN];

    for (int i = 0; i < sizeN; i++)
    {
        int sum = 0;
        for (int j = 0; j < sizeM; j++)
        {
            sum += arr[i,j];
        }
        rowsSum[i] = sum;
    }
    return rowsSum;
}


int main()
{
    int N = 0;
    int M = 0;
    srand(time(NULL));
    cout << "enter N: ";
    cin >> N;
    cout << "enter M: ";
    cin >> M;
    int* arr = new int[N * M] {0};

    cout << "array before random: " << endl;
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cout << arr[i, j] << " ";
        }
        cout << endl;
    }

    cout << "array after random: " << endl;

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            *(arr + i * j) = rand() % 10;
            cout << arr[i, j] << " ";
        }
        cout << endl;
    }
    int* arrSum = CalculateRows(arr, N, M);

    cout << "last row sum: " << endl; //смог сделать вывод только последней строки
    for (int i = 0; i < N; i++)
    {
        cout << *(arrSum + i) << " ";
    }

    delete[] arr;
    delete[] arrSum;

    return 0;
}
