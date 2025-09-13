#include<bits/stdc++.h>
#define ls (p << 1)
#define rs (p << 1 | 1)
typedef long long ll;

using std::cin;
using std::cout;
using std::endl;

const int MAXN = 1e5 + 5;

struct Tree{
    int l, r;
    ll add, mul, val;
    Tree(){l = 0; r = 0; add = 0; mul = 1; val = 0;}
}t[MAXN << 2];

ll pri[MAXN];
int q;

inline void push_up(int p) {
    t[p].val = t[ls].val + t[rs].val;
    t[p].val %= q;
}

void build(int x, int y, int p) {
    t[p].l=x; t[p].r=y;
    if(x == y) {
        t[p].val = pri[x];
        return;
    }
    int mid = (x + y) >> 1;
    build(x, mid, ls);
    build(mid + 1, y, rs);
    push_up(p);
}

inline void push_down(int p) {
    t[ls].mul *= t[p].mul;
    t[rs].mul *= t[p].mul;
    t[ls].add *= t[p].mul;
    t[rs].add *= t[p].mul;
    t[ls].val *= t[p].mul;
    t[rs].val *= t[p].mul;
    t[p].mul = 1;
    t[ls].add += t[p].add;
    t[rs].add += t[p].add;
    t[ls].val += t[p].add * (t[ls].r - t[ls].l + 1);
    t[rs].val += t[p].add * (t[rs].r - t[rs].l + 1);
    t[p].add = 0; 
    t[ls].mul %= q;
    t[rs].mul %= q;
    t[ls].add %= q;
    t[rs].add %= q;
    t[ls].val %= q;
    t[rs].val %= q;
}

void upd(int x, int y, int p, ll v, int op) {
    if(x <= t[p].l && t[p].r <= y) {
        if(op == 1) {
            t[p].add += v;
            t[p].add %= q;
            t[p].val += v * (t[p].r - t[p].l + 1);
            t[p].val %= q;
        }
        else {
            t[p].add *= v;
            t[p].mul *= v;
            t[p].val *= v;
            t[p].add %= q;
            t[p].mul %= q;
            t[p].val %= q;
        }
        return;
    }
    push_down(p);
    int mid = (t[p].l + t[p].r) >> 1;
    if(x <= mid) upd(x, y, ls, v, op);
    if(y > mid) upd(x, y, rs, v, op);
    push_up(p);
}

ll query(int x, int y, int p) {
    if(x <= t[p].l && t[p].r <= y)
        return t[p].val;
    push_down(p);
    int mid = (t[p].l + t[p].r) >> 1;
    ll ans = 0;
    if(x <= mid) ans += query(x, y, ls);
    if(y > mid) ans += query(x, y, rs);
    return ans % q;
}

int main() {
    int n, m;
    scanf("%d%d%d",&n, &m, &q);
    for(int i = 1; i <= n; i++)
        scanf("%lld", &pri[i]);
    build(1, n, 1);
    while(m--) {
        int op;
        scanf("%d", &op);
        if(op == 1) {
            int x, y;
            ll k;
            scanf("%d%d%lld", &x, &y, &k);
            upd(x, y, 1, k, 2);
        }
        else if(op == 2) {
            int x, y;
            ll k;
            scanf("%d%d%lld", &x, &y, &k);
            upd(x, y, 1, k, 1);
        }
        else {
            int x, y;
            scanf("%d%d", &x, &y);
            printf("%lld\n", query(x, y, 1));
        }
    }
    //system("pause");//上交oj时记得注释或删除
    return 0;
}
