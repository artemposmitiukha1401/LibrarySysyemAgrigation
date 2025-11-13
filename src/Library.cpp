#include "../include/Library.h"
#include <iostream>
#include <vector>

#include "../include/Author.h"
#include "../include/Book.h"
#include "../include/Reader.h"

Library::Library(std::string name) {
    this->name = name;
}

void Library::AddBook(Book *book) {
    this->books_catalogue.push_back(book);
}

void Library::AddAuthor(Author *author) {
    this->author_catalogue.push_back(author);
}

void Library::AddReader(Reader *reader) {
    this->active_readers.push_back(reader);
}

void Library::DeleteBook(Book *book) {
    for (int i = 0; i < this->books_catalogue.size(); i++)
        if (book == this->books_catalogue[i])
            this->books_catalogue.erase(this->books_catalogue.begin() + i);
}

void Library::DeleteAuthor(Author *author) {
    for (int i = 0; i < this->author_catalogue.size(); i++)
        if (author == this->author_catalogue[i])
            this->author_catalogue.erase(this->author_catalogue.begin() + i);
}

void Library::DeleteReader(Reader *reader) {
    for (int i = 0; i < this->active_readers.size(); i++)
        if (reader == this->active_readers[i])
            this->active_readers.erase(this->active_readers.begin() + i);

}

void Library::Print() const {
    std::cout << "------<[" << this->name << "]>------\n";

    std::cout << std::endl;
    std::cout << "[AUTHORS & BOOKS]\n";
    for (int i = 0; i < this->author_catalogue.size(); i++) {
        std::cout << std::string(10, '-') << std::endl;
        std::cout << "[" << i << "]\n";
        author_catalogue[i]->PrintInfo();
        std::cout << std::string(10, '-') << std::endl;
    }
    std::cout << std::endl;
    std::cout << "[READERS]\n";
    for (int i = 0; i < this->active_readers.size(); i++) {
        std::cout << std::string(10, '-') << std::endl;
        std::cout << "[" << i << "]\n";
        active_readers[i]->PrintInfo();
        std::cout << std::string(10, '-') << std::endl;
    }
}
