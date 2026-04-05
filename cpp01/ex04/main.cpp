#include <iostream>
#include <fstream>

int main(int argc, char *argv[])
{
    if (argc != 4)
    {
        std::cerr << argv[0] << " <filename> s1 s2" << std::endl;
        return (1);
    }
    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];

    if (s1.empty())
    {
        std::cerr << "s1 must not be empty" << std::endl;
    }
    std::ifstream infile(filename.c_str());
    if (!infile)
    {
        std::cerr << "Error: could not open file " << filename << " for reading.\n";
        return 1;
    }

    std::ofstream outfile((filename + ".replace").c_str());
    if (!outfile)
    {
        std::cerr << "Error: could not create file " << filename << ".replace for writing.\n";
        return 1;
    }

    std::string line;
    while (std::getline(infile, line))
    {
        std::string result;
        size_t pos = 0;

        while (true)
        {
            size_t found = line.find(s1, pos);
            if (found == std::string::npos)
            {
                result += line.substr(pos);
                break;
            }
            result += line.substr(pos, found - pos);
            result += s2;
            pos = found + s1.length();
        }

        outfile << result;
        if (!infile.eof())
            outfile << "\n";
    }

    infile.close();
    outfile.close();
    return (0);
}