#include "Tahoma.h"

char *pProgramPath;

int main(int argc, char *argv[])
{   
    int j;

    std::filesystem::path cwd = std::filesystem::current_path();
    string str = cwd.string() + "/";
    j = str.length();
    pProgramPath = new char[j+2];      
    strcpy(pProgramPath, str.c_str());        
    CTahoma *pTahoma = new CTahoma;
    pTahoma->Start();
    return 01;
}