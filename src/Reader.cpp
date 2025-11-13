#include "../include/Reader.h"
#include <iostream>
#include <vector>

#include "../include/Book.h"

std::string Reader::GenerateID() {
    constexpr int ID_LENGTH = 10;
    const char chars[] = {
        '0','1','2','3','4','5','6','7','8','9',
        'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z',
        'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'
    };

    std::string id = "Reader-";
    for (int i = 0; i < ID_LENGTH; i++) {
        constexpr int CHARS_COUNT = 62;
        id += chars[rand() % CHARS_COUNT];
    }

    return id;
}

Reader::Reader(std::string full_name) {
    this->full_name = full_name;
    this->id = GenerateID();
}

void Reader::TakeBook(Book *book) {
    taken_books.push_back(book);
}

void Reader::ReturnBook(Book *book) {
    for (int i = 0; i < taken_books.size(); i++) {
        if (taken_books[i] == book)
            taken_books.erase(taken_books.begin() + i);
    }
}

void Reader::PrintInfo() const {
    std::cout << full_name << " | " << taken_books.size() << " taken books";
    for (int i = 0; i < taken_books.size(); i++)
        taken_books[i]->Print();

}


