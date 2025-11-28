#include <iostream>
#include <string>
using namespace std;
void state1(string w, int i);
void state2(string w, int i);
void state3(string w, int i);
void state4(string w, int i);
void state5(string w, int i);
void state6(string w, int i);
void state7(string w, int i);
void state8(string w, int i);
void state9(string w, int i);
void state10(string w, int i);
void state11(string w, int i);
void state12(string w, int i);
void state13(string w, int i);
void state14(string w, int i);
void state15(string w, int i);
void state1(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state2(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state3(w, i + 1);
    }
}
void state2(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state4(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state5(w, i + 1);
    }
}
void state3(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state6(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state7(w, i + 1);
    }
}
void state4(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state8(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state4(w, i + 1);
    }
}
void state5(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state10(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state5(w, i + 1);
    }
}
void state6(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state6(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state12(w, i + 1);
    }
}
void state7(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {

        state7(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state14(w, i + 1);
    }
}
void state8(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state9(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state4(w, i + 1);
    }
}
void state9(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is accepted" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state8(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state4(w, i + 1);
    }
}
void state10(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state10(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state11(w, i + 1);
    }
}
void state11(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is accepted" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state10(w, i + 1);
    }

    if (w[i] == 'b')
    {
        state5(w, i + 1);
    }
}
void state12(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state13(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state12(w, i + 1);
    }
}
void state13(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is accepted" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state6(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state12(w, i + 1);
    }
}
void state14(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is rejected" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state7(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state15(w, i + 1);
    }
}
void state15(string w, int i)
{
    if (i == w.length())
    {
        cout << "string is accepted" << endl;
        return;
    }
    if (w[i] == 'a')
    {
        state7(w, i + 1);
    }
    if (w[i] == 'b')
    {
        state14(w, i + 1);
    }
}
int main()
{
    string w;
    cout << "enter the word: " << endl;
    cin >> w;
    state1(w, 0);
}