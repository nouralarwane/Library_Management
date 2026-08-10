#include "services/LibraryService.h"
#include "menu/Menu.h"
#include "utils/FileManager.h"
#include <iostream>
#include <vector>
#include <string>

int main()
{
    // 1. Create the library engine
    LibraryService myLibrary;

    // 2. Load the data from the CSV files
    FileManager::loadLibraryState(myLibrary);

    // 3. Launch the interactive menu
    runMenu(myLibrary);

    // 4. Save the data back to the CSV files before exiting
    FileManager::saveLibraryState(myLibrary);

    return 0;
}