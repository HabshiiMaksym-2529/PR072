#include <iostream> 
#include <iomanip> 
#include <time.h> 

using namespace std;

void CreateRow(int** a, const int rowno, const int k, const int n, const int Low, const int High, int colno)
{
    a[rowno][colno] = Low + rand() % (High - Low + 1);
    if (colno < n - 1)
        CreateRow(a, rowno, k, n, Low, High, colno + 1);
}

void CreateRows(int** a, const int k, const int n, const int Low, const int High, int rowno)
{
    CreateRow(a, rowno, k, n, Low, High, 0);
    if (rowno < k - 1)
        CreateRows(a, k, n, Low, High, rowno + 1);
}

void PrintRow(int** a, const int rowno,const int k, const int n, int colno)
{
    cout << setw(4) << a[rowno][colno];
    if (colno < n - 1)
        PrintRow(a, rowno, k, n, colno + 1);
    else
        cout << endl;
}

void PrintRows(int** a, const int k, const int n, int rowno)
{
    PrintRow(a, rowno, k, n, 0);
    if (rowno < k - 1)
        PrintRows(a, k, n, rowno + 1);
    else
        cout << endl;
}

int RowMin(int** a, const int rowno, const int n, int colno, int currentMin)
{
    if (a[rowno][colno] < currentMin) currentMin = a[rowno][colno];
    if (colno == n - 1) return currentMin;
    return RowMin(a, rowno, n, colno + 1, currentMin);
}

void SearchFirstMinFromOddRows(int** a, const int k, const int n, int i, int& maxFromMin, int& K)
{
    if (i >= k)
        return;
    if (i % 2 == 0)
    {
        K = i;
        maxFromMin = RowMin(a, i, n, 0, a[i][0]);
        return;
    }
    SearchFirstMinFromOddRows(a, k, n, i + 1, maxFromMin, K);
}

void SearchMaxOfMinFromOddRows(int** a, const int k, const int n, int i, int& maxFromMin)
{
    if (i >= k)
        return;
    if (i % 2 == 0)
    {
        int rowMin = RowMin(a, i, n, 0, a[i][0]);
        if (rowMin > maxFromMin)
            maxFromMin = rowMin;
    }
        SearchMaxOfMinFromOddRows(a, k, n, i + 1, maxFromMin);
}
int main()
{
    srand((unsigned)time(NULL));
   
    int k;
    int n;
    
    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;
    cout << endl;
    
    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];
    
    int Low = 0, High = 255;  
    CreateRows(a, k, n, Low, High, 0);
    PrintRows(a, k, n, 0);
    
    int K = -1;
    int maxFromMin;
    SearchFirstMinFromOddRows(a, k, n, 0, maxFromMin, K);
    if (K > -1)
    {
        SearchMaxOfMinFromOddRows(a, k, n, K + 1, maxFromMin);
        cout << "max from min on odd rows = " << maxFromMin << endl;
    }
    else
        cout << "There are no odd rows to process." << endl;
    for (int i = 0; i < k; i++)
        delete[] a[i];
    delete[] a;
    return 0;
}