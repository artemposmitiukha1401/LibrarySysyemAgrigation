#include "../include/Book.h"
#include "../include/Author.h"

#include <iostream>
#include <ostream>



std::string Book::GenerateID() {
    constexpr int ID_LENGTH = 10;
    const char chars[] = {
        '0','1','2','3','4','5','6','7','8','9',
        'A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z',
        'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'
    };

    std::string id = "Book-";
    for (int i = 0; i < ID_LENGTH; i++) {
        constexpr int CHARS_COUNT = 62;
        id += chars[rand() % CHARS_COUNT];
    }

    return id;
}

Book::Book(const std::string &title, Author *author, Genre genre) {
    this->id = GenerateID();
    this->title = title;
    this->author = author;
    this->genre = genre;

    author->AddBook(this);
}

void Book::Print(){
    std::cout << "\nID: " << this->id
    << "\nTitle: " << this->title
    << "\nAuthor: " << this->author->GetFullName()
    << "\nGenre: " << GenreStr(this->genre) << std::endl;
}

void Book::SetTitle(const std::string &title) {
    this->title = title;
}
void Book::SetAuthor(Author *author) {
    if (this->author == author) return;
    if (this->author) this->author->RemoveBook(this);
    this->author = author;
    if (this->author) this->author->AddBook(this);
}
void Book::SetGenre(const Genre genre) {
    this->genre = genre;
}

bool Book::operator==(const Book &book) const {
    return this->id == book.id;
}




