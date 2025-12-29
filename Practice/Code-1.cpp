#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <vector>
#include <sstream>

using namespace std;

int main()
{
    // Read and count word frequencies from input.txt
    ifstream file1("input.txt");
    string line;
    map<string, int> wordFreq;

    while (getline(file1, line))
    {
        stringstream ss(line);
        string word;
        while (ss >> word)
        {
            wordFreq[word]++;
        }
    }
    file1.close();

    ifstream synFile("synonym.txt");
    map<int, vector<string>> synonymMap;
    string synLine;
    int lineNumber = 0;

    while (getline(synFile, synLine))
    {
        vector<string> lineVector;
        lineVector.push_back(synLine);
        synonymMap[lineNumber] = lineVector;
        lineNumber++;
    }
    synFile.close();

    map<int, vector<string>> found;

    for (const auto &pair : synonymMap)
    {
        string lineStr = pair.second[0];
        stringstream ss(lineStr);
        string word;
        vector<string> commonWords;

        while (ss >> word)
        {
            if (wordFreq.find(word) != wordFreq.end())
            {
                commonWords.push_back(word);
            }
        }

        int commonCount = commonWords.size();
        if (commonCount > 0)
        {
            found[commonCount].insert(found[commonCount].end(), commonWords.begin(), commonWords.end());
        }
    }

    cout << "\nCommon words grouped by how many were found:\n";
    for (const auto &pair : found)
    {
        cout << "Count " << pair.first << ": ";
        for (const auto &w : pair.second)
        {
            cout << w << " ";
        }
        cout << endl;
    }

    return 0;
}