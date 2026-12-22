
#include <iostream>
using namespace std;

class Book
{
    int book_no;
    string book_name, author, publisher;
    float price;
    int total_copies, issued_copies;

public:

    void getdata()
    {
        cout << "Enter Book Number: ";
        cin >> book_no;

        cin.ignore();
        cout << "Enter Book Name: ";
        getline(cin, book_name);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter Publisher Name: ";
        getline(cin, publisher);

        cout << "Enter Price: ";
        cin >> price;

        cout << "Enter Total Number of Copies: ";
        cin >> total_copies;

        issued_copies = 0;
    }

    // b. To issue a book
    void issue_book()
    {
        if (issued_copies < total_copies)
        {
            issued_copies++;
            cout << "Book issued successfully!" << endl;
        }
        else
        {
            cout << "Book is not available!" << endl;
        }
    }

    // c. To return a book
    void return_book()
    {
        if (issued_copies > 0)
        {
            issued_copies--;
            cout << "Book returned successfully!" << endl;
        }
        else
        {
            cout << "No book has been issued!" << endl;
        }
    }

    // d. To display book information
    void display()
    {
        cout << "\n--- Book Information ---" << endl;
        cout << "Book Number: " << book_no << endl;
        cout << "Book Name: " << book_name << endl;
        cout << "Author: " << author << endl;
        cout << "Publisher: " << publisher << endl;
        cout << "Price: " << price << endl;
        cout << "Total Copies: " << total_copies << endl;
        cout << "Issued Copies: " << issued_copies << endl;
        cout << "Available Copies: "
             << total_copies - issued_copies << endl;
    }
};

int main()
{
    Book b;

    b.getdata();
    b.display();

    b.issue_book();
    b.display();

    b.return_book();
    b.display();

    return 0;
}
