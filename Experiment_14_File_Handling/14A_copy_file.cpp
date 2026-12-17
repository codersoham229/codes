// Experiment 14A: Copy the contents of one file into another file (Turbo C++)
#include <iostream.h>
#include <fstream.h>
#include <conio.h>

void main()
{
    clrscr();

    ifstream fin("SOURCE.TXT");
    ofstream fout("TARGET.TXT");
    char ch;

    if (!fin)
    {
        cout << "Error opening SOURCE.TXT";
        getch();
        return;
    }

    if (!fout)
    {
        cout << "Error opening TARGET.TXT";
        fin.close();
        getch();
        return;
    }

    while(fin.get(ch))
        fout.put(ch);

    cout << "File copied successfully.";
    fin.close();
    fout.close();

    getch();
}
