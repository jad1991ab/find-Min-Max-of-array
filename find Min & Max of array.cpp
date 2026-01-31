// find Min & Max of array

#include <iostream>

using namespace std;

int main()
{
    
    // define array
    int arr [3];
    
    
    // read inputs
    for (int i=0; i < 3 ; i++)
    {
        cout << "enter number: " << endl;
        cin >> arr [i];
    }
    
    
    // print Max & Min
    int min = arr [0];
    int max = arr [0];
    
    for (int i=0; i < 3; i++)
    {
        if (arr [i] < min)
            min = arr [i];
    }
    
    for (int i=0; i < 3; i++)
    {
        if (arr [i] > max)
            max = arr [i];
    }
    
    cout <<"min "  << min << endl;
    cout <<"max " << max << endl;
    
    return 0;
}
