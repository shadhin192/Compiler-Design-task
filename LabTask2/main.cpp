#include <iostream>
#include <fstream>
using namespace std;

bool isAlphabet(char ch)
{
    if((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        return true;
    else
        return false;
}

bool isDigit(char ch)
{
    if(ch>='0' && ch<='9')
        return true;
    else
        return false;
}

bool isKeyword(string word)
{
    string keywords[] =
    {"int","float","double","char","if","else","while","for","return","void","main","cout"};

    for(int i=0;i<12;i++)
    {
        if(word==keywords[i])
            return true;
    }

    return false;
}


int main()
{
    ifstream file("myfile.txt");

    if(!file)
    {
        cout<<"File not found!";
        return 0;
    }

    char ch;
    string word="";

    while(file.get(ch))
    {

        if(isAlphabet(ch))
        {
            word="";

            while(isAlphabet(ch) || isDigit(ch))
            {
                word+=ch;

                if(!file.get(ch))
                    break;
            }

            if(isKeyword(word))
                cout<<word<<" -> Keyword"<<endl;
            else
                cout<<word<<" -> Identifier"<<endl;
        }

        else if(isDigit(ch))
        {
            word="";

            while(isDigit(ch))
            {
                word+=ch;

                if(!file.get(ch))
                    break;
            }

            cout<<word<<" -> Number"<<endl;
        }

        else if(ch=='"')
        {
            word="\"";

            while(file.get(ch) && ch!='"')
            {
                word+=ch;
            }

            word+="\"";

            cout<<word<<" -> String"<<endl;
        }

        else if(ch=='<')
        {
            file.get(ch);

            if(ch=='<')
                cout<<"<< -> Operator"<<endl;
        }


        else if(ch=='+' || ch=='-' || ch=='*' || ch=='/' || ch=='=')
        {
            cout<<ch<<" -> Operator"<<endl;
        }

        else if(ch=='(' || ch==')' || ch=='{' || ch=='}' || ch==';')
        {
            cout<<ch<<" -> Punctuation"<<endl;
        }
    }

    file.close();

    return 0;
}
