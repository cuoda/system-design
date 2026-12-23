#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

class DocumentEditor
{
private:
  vector<string> documentElements;
  string renderedDocument;

public:
  // Adds text as a plain string
  void addText(string text)
  {
    documentElements.push_back(text);
  }

  // Adds an image reprensented by its file path
  void addImage(string imagePath)
  {
    documentElements.push_back(imagePath);
  }

  // Renders the documents by checking the type of each elements at run time

  string renderDocument()
  {
    if (renderedDocument.empty())
    {
      string result;

      for (auto element : documentElements)
      {
        if (element.size() > 4 && (element.substr(element.size() - 4) == ".jpg" || element.substr(element.size() - 4) == ".png"))
        {
          result += "[Image: " + element + "]" + "\n";
        }
        else
        {
          result += element + "\n";
        }
      }
      renderedDocument = result;
    }
    return renderedDocument;
  }

  void saveToFile()
  {
    ofstream file("document.txt");
    if (file.is_open())
    {
      file << renderDocument();
      file.close();
      cout << "Documents saved to document.txt" << endl;
    }
    else
    {
      cout << "Error: Unable to open file for writing" << endl;
    }
  }
};

int main(){
  DocumentEditor editor;
  editor.addText("hello navneet");
  editor.addImage("picture.jpg");
  editor.addText("This is a document editor");

  cout << editor.renderDocument() << endl;

  editor.saveToFile();
  return 0;
}
