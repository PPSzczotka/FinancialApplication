#include  "File.h"
#include <fstream>

File:: File (string fileName, string rootElement)
 : fileName(fileName), lastId(0)
{
ifstream file(fileName.c_str());

 if (!file.good())
 {
    xml.AddElem(rootElement);
    xml.Save(fileName);
 }
file.close();

}

string File:: getFileName() const
{
    return fileName;
}

int File:: getLastId() const
{
    return lastId;
}
