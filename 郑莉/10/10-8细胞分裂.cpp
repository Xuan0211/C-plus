

//优先队列，细胞分裂模拟

#include <queue>
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

const int SPLIT_TIME_MIN = 500;
const int SPLIT_TIME_MAX = 2000;

class Cell;
priority_queue<Cell> cellQueue;

class Cell{
	private:
		static int count; //细胞总数
		int time;
		int id;
	public:
		Cell(int birth):id(count++){
			time = birth + (rand()%(SPLIT_TIME_MAX-SPLIT_TIME_MIN)+SPLIT_TIME_MIN);
		}
		int getId()const{return id;}
		int getTime()const{return time;}

		bool operator < (const Cell& cell) const{
			return time > cell.time; //越早出身的优先级越大
		}

		void split() const{
			Cell child1(time), child2(time);// 笑死，记得分成两个
			cout<<time<<"s: Cell #"<<id<<" splits to #"<<child1.getId()<<" and #"<<child2.getId()<<endl;
			cellQueue.push(child1);
			cellQueue.push(child2);
		}
};

int Cell::count = 0; // 这里居然可以操作私有

int main()
{
	srand(static_cast<unsigned>(time(0)));
	int t;
	cout<<"Simulation time: ";
	cin>>t;
	cellQueue.push(Cell(0));
	while(cellQueue.top().getTime()<=t){
		cellQueue.top().split();
		cellQueue.pop();
	}
	return 0;
}