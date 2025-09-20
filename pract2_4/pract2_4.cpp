#include <iostream>

class Book
{
public:

    Book(char Title[255], char Author[255], short Year)
    {
        strcpy_s(title, Title);
        strcpy_s(author, Author);
        year = Year;
    }
    private: char title[255];
    private: char author[255];
    private: short year;

public:
    void Info()
    {
        std::cout << "Title: " << title << "\nAuthor: " << author << "\nYear: " << year;
    }
};

int main()
{
    char bookTitle[255];
    char author[255];
    short year;
    std::cout << "Enter the title: ";
    std::cin >> bookTitle;
    std::cout << "Enter the author: ";
    std::cin >> author;

    do
    {

        std::cout << "Enter the year: ";
        std::cin >> year;

    } while (year > 2025 || year < 0);

    Book book(bookTitle, author, year);
    book.Info();
}