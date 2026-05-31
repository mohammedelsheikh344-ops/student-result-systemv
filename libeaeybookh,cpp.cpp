#include "LibraryBook.h"

LibraryBook::LibraryBook()
{
    bookID = 0;
    title = "";
    author = "";
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::LibraryBook(int id, string t, string a)
{
    bookID = id;
    title = t;
    author = a;
    borrowerName = "";
    daysBorrowed = 0;
    borrowed = false;
}

LibraryBook::~LibraryBook()
{
    cout << "Book object destroyed." << endl;
}

int LibraryBook::getBookID()
{
    return bookID;
}

string LibraryBook::getTitle()
{
    return title;
}

string LibraryBook::getAuthor()
{
    return author;
}

string LibraryBook::getBorrowerName()
{
    return borrowerName;
}

int LibraryBook::getDaysBorrowed()
{
    return daysBorrowed;
}

bool LibraryBook::getBorrowed()
{
    return borrowed;
}

void LibraryBook::setBookID(int id)
{
    bookID = id;
}

void LibraryBook::setTitle(string t)
{
    title = t;
}

void LibraryBook::setAuthor(string a)
{
    author = a;
}

void LibraryBook::setBorrowerName(string name)
{
    borrowerName = name;
}

void LibraryBook::setDaysBorrowed(int days)
{
    daysBorrowed = days;
}

void LibraryBook::setBorrowed(bool status)
{
    borrowed = status;
}

void LibraryBook::displayBook()
{
    cout << "ID: " << bookID << endl;
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Borrowed: " << (borrowed ? "Yes" : "No") << endl;

    if (borrowed)
    {
        cout << "Borrower: " << borrowerName << endl;
        cout << "Days Borrowed: " << daysBorrowed << endl;
    }

    cout << "----------------------" << endl;
}
