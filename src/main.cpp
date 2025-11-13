#include <iostream>
#include "../include/Author.h"
#include "../include/Book.h"
#include "../include/Reader.h"
#include "../include/Library.h"

int main() {
    srand(time(nullptr));

    Library lib{"City Central Library"};

    Author a1{"Frank Herbert"};
    Author a2{"George Orwell"};

    Book b1{"Dune",              &a1, Genre::Fantasy};
    Book b2{"Dune Messiah",      &a1, Genre::Fantasy};
    Book b3{"1984",              &a2, Genre::ScienceFiction};
    Book b4{"Animal Farm",       &a2, Genre::Fiction};

    lib.AddAuthor(&a1);
    lib.AddAuthor(&a2);

    lib.AddBook(&b1);
    lib.AddBook(&b2);
    lib.AddBook(&b3);
    lib.AddBook(&b4);


    Reader r1{"Alice Johnson"};
    Reader r2{"Bob Smith"};
    lib.AddReader(&r1);
    lib.AddReader(&r2);

    std::cout << "\n=== INITIAL STATE ===\n";
    lib.Print();

    r1.TakeBook(&b1);
    r1.TakeBook(&b3);
    r2.TakeBook(&b2);

    std::cout << "\n=== AFTER BORROWING ===\n";
    lib.Print();

    r1.ReturnBook(&b1);
    r2.ReturnBook(&b2);

    std::cout << "\n=== AFTER RETURNS ===\n";
    lib.Print();

    lib.DeleteBook(&b4);
    lib.DeleteReader(&r2);
    lib.DeleteAuthor(&a2);

    std::cout << "\n=== AFTER CATALOG/READER UPDATES ===\n";
    lib.Print();



    return 0;

}