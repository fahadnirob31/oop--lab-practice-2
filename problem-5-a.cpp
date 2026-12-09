#include <bits/stdc++.h>
using namespace std;
class BookCollection
{
private:
    int bookIds[11];
    int num;
public:
    BookCollection() : num(-1)
    {
        for (int i = 0; i < 11; i++)
        {
            bookIds[i] = 0;
        }
    }
 int& operator[](int index) {
        if (index < 0 || index >= 11)
        {
            cout << "Warning: Index " << index << " is out of valid range (0-10)!" << endl;
            num = -1;
            return num;
        }
        return bookIds[index];
    }
};

int main()
{
    BookCollection library;
    library[0] = 101;
    library[1] = 102;
    library[4] = 106;
    library[12] = 999;
    cout << "Book ID at index 0: " << library[0] << endl;
    cout << "Book ID at index 1: " << library[1] << endl;
    cout << "Book ID at index 4: " << library[4] << endl;
    return 0;
}
