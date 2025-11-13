#ifndef LIBRARYSYSTEM_BOOK_H
#define LIBRARYSYSTEM_BOOK_H
#include <string>
#include "Genre.h"


class Author;

class Book {
    std::string id;
    std::string title;
    Author* author = nullptr;
    Genre genre = Genre::NoGenre;

    std::string GenreStr(Genre genre) {
        switch (genre) {
            case Genre::Fiction: return "Fiction";
            case Genre::NonFiction: return "Non-Fiction";
            case Genre::Mystery: return "Mystery";
            case Genre::Fantasy: return "Fantasy";
            case Genre::ScienceFiction: return "Science Fiction";
            case Genre::Biography: return "Biography";
            case Genre::Romance: return "Romance";
            case Genre::Thriller: return "Thriller";
            case Genre::Historical: return "Historical";
            case Genre::Poetry: return "Poetry";
            case Genre::Horror: return "Horror";
            case Genre::SelfHelp: return "Self-Help";
            case Genre::Children: return "Children";
            case Genre::NoGenre: return "No genre";
            default: return "Unknown";
        }
    }

    static std::string GenerateID();


public:
    Book(const std::string &title, Author *author, Genre genre);

    void Print();
    void SetTitle(const std::string& title);
    void SetAuthor(Author* author);
    void SetGenre(const Genre genre);
    bool operator==(const Book& book) const;

};


#endif