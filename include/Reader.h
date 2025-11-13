#ifndef LIBRARYSYSTEM_READER_H
#define LIBRARYSYSTEM_READER_H
#include <string>
#include <vector>

class Book;

class Reader {
    std::string id;
    std::string full_name;
    std::vector<Book*> taken_books;

    static std::string GenerateID();
    public:
    Reader(std::string full_name);
    void TakeBook(Book* book);
    void ReturnBook(Book* book);
    void PrintInfo() const;
};



#endif