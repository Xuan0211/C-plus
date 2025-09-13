#include <iostream>
#include <algorithm>

using namespace std;

bool compare(int a[],int b[]){
	bool ret = false;

	a[0] < b[0] ? ret = true : ret = false;

	return ret;
}

int main(){
	int limit;

	cin >> limit;

	while(limit--){
		int num;	
		int count=0;
		int **pos = new int*[200];
		for (int i = 0; i < 200; ++i){
			pos[i] = new int[2];
		}

		cin >> num;
		
		while(num--){
			cin >> pos[count][0] >> pos[count][1];
			if(pos[count][0] & 1) pos[count][0]++; //第一个坑，奇数+1
			if(pos[count][1] & 1) pos[count][1]++;
			if (pos[count][0] > pos[count][1]){ //第二个坑，前面要比后面小
				int temp = pos[count][0];
				pos[count][0] = pos[count][1];
				pos[count][1] = temp;
			}
			count++;
		}

		sort(pos,pos+count,compare);

		int k=1;//记录当前标记次数
		int tmp = pos[0][1];//记录当前末尾
		int time=0;
		pos[0][0] = 0;

		while(1){
			for (int i=1;i<count;i++){
				if (!pos[i][0]) continue;//已经走过

				if (pos[i][0] <= tmp){ //有相交
					continue;
				} else { //无相交则可以同时搬
					tmp = pos[i][1];
					pos[i][0] = 0;
					k++;
				}
			}

			time++;

			for (int i=1; i<count;i++){ //新tmp
				if (pos[i][0]) {
					pos[i][0] = 0;
					tmp = pos[i][1];
					k++;
					if (k == count) time++;
					break;
				}
			}

			if (k == count) break;
		}

		cout << time*10 << endl;
	}

	return 0;
}
