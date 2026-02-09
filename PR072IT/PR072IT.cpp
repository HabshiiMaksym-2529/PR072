#include <iostream> 
#include <iomanip> 
#include <time.h> 

using namespace std;

void Create(int** a, const int k, const int n, const int Low, const int High);
void Print(int** a, const int k, const int n);
bool SearchMaxOfMinFromOddRows(int** a, const int k, const int n, int& maxFromMin);

int main()
{
    srand((unsigned)time(NULL));

    int Low = 0;
    int High = 255;
    int k;
    int n;

    cout << "k = "; cin >> k;
    cout << "n = "; cin >> n;

    int** a = new int* [k];
    for (int i = 0; i < k; i++)
        a[i] = new int[n];

    Create(a, k, n, Low, High);
    Print(a, k, n);

    int maxFromMin;

    if (SearchMaxOfMinFromOddRows(a, k, n, maxFromMin))
        cout << "max from min on odd rows = " << maxFromMin << endl;
    else
        cout << "There are no odd rows to process." << endl;
        for (int i = 0; i < k; i++)
            delete[] a[i];
    delete[] a;

    return 0;
}

void Create(int** a, const int k, const int n, const int Low, const int High)
{
    for (int i = 0; i < k; i++)
        for (int j = 0; j < n; j++)
            a[i][j] = Low + rand() % (High - Low + 1);
}


void Print(int** a, const int k, const int n)
{
    cout << endl;
    for (int i = 0; i < k; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
    cout << endl;
}

bool SearchMaxOfMinFromOddRows(int** a, const int k, const int n, int& maxFromMin)
{
    if (k <= 0 || n <= 0)
        return false;
    
    bool foundAnyRow = false;

    for (int i = 0; i < k; i += 2)
    {
        int rowMin = a[i][0];
        for (int j = 1; j < n; j++)
            if (a[i][j] < rowMin)
                rowMin = a[i][j];

        if (!foundAnyRow)
        {
            maxFromMin = rowMin;
            foundAnyRow = true;
        }
        else
        {
            if (rowMin > maxFromMin)
             maxFromMin = rowMin;
         }
    }

    return foundAnyRow;
}