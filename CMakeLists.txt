cmake_minimum_required(VERSION 4.0)
project(LibrarySystem)

set(CMAKE_CXX_STANDARD 20)

add_executable(LibrarySystem src/main.cpp
        src/Book.cpp
        include/Book.h
        src/Author.cpp
        include/Author.h
        src/Reader.cpp
        include/Reader.h
        src/Library.cpp
        include/Library.h
        include/Genre.h)
