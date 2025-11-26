#include <iostream>
#include <string>
using namespace std;

int main() {
    string mood;
    cout << "How are you feeling? ";
    getline(cin, mood);

    if (mood.find("happy") != string::npos) cout << "😀 Keep smiling!" << endl;
    else if (mood.find("sad") != string::npos) cout << "😢 Sending hugs!" << endl;
    else if (mood.find("angry") != string::npos) cout << "😡 Take a deep breath." << endl;
    else cout << "🤔 Interesting mood!" << endl;

    return 0;
}
