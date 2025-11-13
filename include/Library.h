#ifndef LIBRARYSYSTEM_LIBRARY_H
#define LIBRARYSYSTEM_LIBRARY_H
#include <iostream>
#include <vector>

class Book;
class Reader;
class Author;
class Library {
    std::string name;
    std::vector<Book*> books_catalogue;
    std::vector<Author*> author_catalogue;
    std::vector<Reader*> active_readers;
public:
    Library(std::string name);
    void AddBook(Book* book);
    void AddAuthor(Author* author);
    void AddReader(Reader* reader);
    void DeleteBook(Book* book);
    void DeleteAuthor(Author* author);
    void DeleteReader(Reader* reader);
    void Print() const;
};


#endif