// 01树.cpp : 此文件包含 "main" 函数。程序执行将在此处开始并结束。
//

#include <iostream>
#include <queue>
using namespace std;
struct node
{
    string s;
    int now;
};
string D2B(int x);
class TrieTree
{
private:
    int id = 0;
    int trie[1000][2];
    int cnt[1000];
public:
    //插入新字符串
    void insert(int x);
    //寻找该字符串是否在树中
    bool find(int x);
    //寻找最小的字符串
    int findmin();
    //初始化
    void init();
};
void TrieTree::insert(int x)
{
    int now = 0;
    string s;
    s = D2B(x);
    for (int i = 0; i < s.length(); i++)
    {
        if (this->trie[now][s[i] - '0'] == 0)
        {
            this->trie[now][s[i] - '0'] = ++this->id;
        }
        now = this->trie[now][s[i] - '0'];
    }
    cnt[now]++;
    return;
}
bool TrieTree::find(int x)
{
    int now = 0;
    string s;
    s = D2B(x);
    for (int i = 0; i < s.length(); i++)
    {
        if (this->trie[now][s[i] - '0'] == 0)
        {
            return false;
        }
        now = this->trie[now][s[i] - '0'];
    }
    if (cnt[now] == 0) return false;
    return true;
}
int TrieTree::findmin()
{
    queue<node>q;
    node t;
    t.s = "";
    t.now = 0;
    q.push(t);
    int now;
    string s;
    while (!q.empty())
    {
        now = q.front().now;
        s = q.front().s;
        q.pop();
        if (this->cnt[now] != 0) break;
        for (int i = 0; i <= 1; i++)
        {
            if (this->trie[now][i] != 0)
            {
                node tt;
                tt.now = this->trie[now][i];
                tt.s = s + char(i + '0');
                q.push(tt);
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < s.length(); i++)
    {
        ans = ans * 2 + s[i] - '0';
    }
    return ans;
}
void TrieTree::init()
{
    memset(this->trie, 0, sizeof(this->trie));
    memset(this->cnt, 0, sizeof(this->cnt));
}
string D2B(int x)
{
    string ans;
    while (x)
    {
        ans = char(x % 2+'0') + ans;
        x /= 2;
    }
    return ans;
}
int main()
{
    TrieTree T;
    T.init();
    T.insert(10);
    T.insert(6);
    cout << T.findmin() << endl;
    T.insert(7);
    T.insert(9);
    T.insert(60);
    T.insert(25);
    cout << T.find(2) << endl;
    cout << T.findmin() << endl;
    return 0;
}

