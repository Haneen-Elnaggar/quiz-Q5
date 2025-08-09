#include <iostream>
#include<string>
using namespace std;

int main()
{
    string chars;
    int vowel = 0, consonant = 0;

    cout << "please enter a sentence : ";
    getline(cin, chars);

    for (int i = 0;i < chars.length();++i) {
        if ((chars[i] >= 'A' && chars[i] <= 'Z') || (chars[i] >= 'a' && chars[i] <= 'z')) {

            if (chars[i] == 'A' || chars[i] == 'a' ||
                chars[i] == 'E' || chars[i] == 'e' ||
                chars[i] == 'I' || chars[i] == 'i' ||
                chars[i] == 'O' || chars[i] == 'o' ||
                chars[i] == 'U' || chars[i] == 'u') {
                ++vowel;
            }
            else {
                ++consonant;
            }
        }
    }
    
    cout << "number of vowels in the sentence is : " << vowel << endl;
    cout << "number of Consonants in the sentence is : " << consonant << endl;

    return 0;
}

/*for (int i = 0;i < sentence.length();++i) {
        switch (sentence[i]) {
        case'A':
        case'a':
        case'E':
        case'e':
        case'I':
        case'i':
        case'O':
        case'o':
        case'U':
        case'u':
            ++vowel;
            break;
        case' ':
        case'0':
        case'1':
        case'2':
        case'3':
        case'4':
        case'5':
        case'6':
        case'7':
        case'8':
        case'9':
            continue;
        default:
            ++consonant;
            break;
        }
    }*/