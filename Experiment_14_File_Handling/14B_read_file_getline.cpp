// Experiment 14B: Read a file line by line using getline() (Turbo C++)
#include <iostream.h>
#include <fstream.h>
#include <conio.h>

void main()
{
    clrscr();

    ifstream fin("SOURCE.TXT");
    char line[100];

    if (!fin)
    {
        cout << "Error opening SOURCE.TXT";
        getch();
        return;
    }

    cout << "File contents are:" << endl;

    while(fin.getline(line, 100))
        cout << line << endl;

    fin.close();
    getch();
}
