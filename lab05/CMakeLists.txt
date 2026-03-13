# Ustawienie minimalnej wymaganej wersji CMake
cmake_minimum_required(VERSION 3.10)

# Nazwa projektu (możesz ją zmienić, np. na "lab01")
project(Laboratorium CXX)

# Ustawienie standardu C++, np. C++14 (bezpieczny wybór)
set(CMAKE_CXX_STANDARD 14)
set(CMAKE_CXX_STANDARD_REQUIRED True)

# Automatyczne wyszukiwanie wszystkich plików .cpp w katalogu src/
# i zapisanie ich do zmiennej LIB_SOURCES
file(GLOB LIB_SOURCES "src/*.cpp")

# Definicja pliku wykonywalnego
# Nazwa programu to "MyProgram" (można zmienić)
# Składa się on z pliku Main.cpp (w głównym folderze)
# oraz wszystkich plików znalezionych w src/
add_executable(MyProgram Main.cpp ${LIB_SOURCES})

# Informowanie CMake, że katalog 'include/' zawiera pliki nagłówkowe
# To jest 'nowoczesny' sposób CMake, który łączy nagłówki
# bezpośrednio z celem (targetem) 'MyProgram'
target_include_directories(MyProgram PUBLIC include)