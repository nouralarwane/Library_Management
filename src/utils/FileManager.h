#ifndef _FILEMANAGER_H_
#define _FILEMANAGER_H_

#include "../services/LibraryService.h"

class FileManager
{
public:
    // Static methods so we don't need to instantiate the class
    static void saveLibraryState(LibraryService &service);
    static void loadLibraryState(LibraryService &service);
};

#endif