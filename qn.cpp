#include <iostream>
using namespace std;

// Function to feed data into the array
void ingizadata(double arr[][4])
{
    cout << "Enter data for the array (6x4):\n";
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 4; j++)
        {
         cout << "Enter element at position [" << i << "][" << j << "]: ";
         cin >> arr[i][j];
        }
    }
}

// Function to multiply each data with 5
void mchakato(double arr[][4])
{
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            arr[i][j] *= 5;
        }
    }
}

// Function to display the entries of the array
void somadata(double arr[][4])
{
    cout << "Array entries:\n";
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 4; j++)
        {
           cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    double A[6][4];
    
    // Feed data into the array
    ingizadata(A);
    
    // Multiply each data with 5
    mchakato(A);
    
    // Display the entries of the array
    somadata(A);
    
    return 0;
}

