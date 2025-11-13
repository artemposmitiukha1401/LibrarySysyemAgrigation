
#ifndef LIBRARYSYSTEM_AUTHOR_H
#define LIBRARYSYSTEM_AUTHOR_H
#include <vector>

class Book;

class Author {
    std::string id;
    std::string full_name;
    std::vector<Book*> books;

    static std::string GenerateID();

    public:
    Author(std::string full_name);
    void AddBook(Book* book);
    void RemoveBook(Book* book);
    void PrintInfo() const;
    std::string GetFullName() const { return full_name; };



};


#endif