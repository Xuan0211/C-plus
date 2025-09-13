#define MAX_NODE 20
class DSU
{
private:
	int pre[MAX_NODE+1];
	int rank[MAX_NODE+1];

public:
	int N = MAX_NODE;
	void Init();
	int Find(int x);
	void Join(int x, int y);
};
