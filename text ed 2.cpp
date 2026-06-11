#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    string filename;
    string line;

    cout << "Enter a filename to create or open: ";
    cin >> filename;

    // Open file for reading/writing
    fstream file(filename, ios::in | ios::out);

    if (file.is_open())
    {
        cout << "File opened successfully." << endl;

        // Read file line by line and output to console
        while (getline(file, line))
        {
            cout << line << endl;
        }

        // Prompt user for additional text to write to file
        cout << endl << "Enter text to add to the file:" << endl;
        getline(cin, line);

        // Write new text to file
        file << line << endl;

        cout << "Text added to file." << endl;

        // Close file
        file.close();
    }
    else
    {
        // Create new file
        file.open(filename, ios::out);

        if (file.is_open())
        {
            cout << "File created successfully." << endl;

            // Prompt user for text to write to file
            cout << endl << "Enter text to write to file:" << endl;
            getline(cin, line);

            // Write text to file
            file << line << endl;

            cout << "Text written to file." << endl;

            // Close file
            file.close();
        }
        else
        {
            cout << "Error: could not create file." << endl;
        }
    }

    return 0;
}