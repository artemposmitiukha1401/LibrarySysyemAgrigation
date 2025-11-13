#include "../include/Author.h"
#include <iostream>

#include "../include/Book.h"

std::string Author::GenerateID() {
    constexpr int ID_LENGTH = 10;
    const char chars[] = {
        '0','1','2','3','4','5','6','7','8','9',
        'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z',
        'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'
    };

    std::string id = "Author-";
    for (int i = 0; i < ID_LENGTH; i++) {
        constexpr int CHARS_COUNT = 62;
        id += chars[rand() % CHARS_COUNT];
    }

    return id;
}

Author::Author(std::string full_name) {
    this->full_name = full_name;
    this->id = Author::GenerateID();

}

void Author::AddBook(Book *book) {
    this->books.push_back(book);
}

void Author::RemoveBook(Book *target_book) {
    for (int i = 0; i < this->books.size(); i++) {
        if (this->books[i] == target_book)
            this->books.erase(this->books.begin() + i);
    }
}

void Author::PrintInfo() const {
    std::cout << std::endl << this->full_name << " | " << this->books.size() << " books\n";
    for (int i = 0; i < this->books.size(); i++) {
        std::cout << std::string(10, '-') << std::endl;
        std::cout << "[" << i << "]" << std::endl;
        books[i]->Print();
        std::cout << std::string(10, '-') << std::endl;
    }
}

