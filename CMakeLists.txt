cmake_minimum_required(VERSION 3.10)
project(LibraryManager)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# On liste tous nos fichiers sources .cpp
set(SOURCES
    src/main.cpp
    src/models/Book.cpp
    src/models/Member.cpp
    src/services/LibraryService.cpp
    src/menu/Menu.cpp
    src/utils/FileManager.cpp
)

# On crée l'exécutable
add_executable(LibraryManager ${SOURCES})

target_include_directories(LibraryManager PUBLIC ${CMAKE_SOURCE_DIR}/src)