#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;
int main(){
	int values[]={3, 7, 0, 5, 4};
	ofstream os("integers", ios_base::out|ios_base::binary);
	// os.open("integers", ios_base::out|ios_base::binary)
	os.write(reinterpret_cast<char *>(values), sizeof(values));
	os.close();

	ifstream is("integers", ios_base::in|ios_base::binary);
	if(is){
		is.seekg(1*sizeof(int));
		int v;
		is.read(reinterpret_cast<char *>(&v), sizeof(int));
		cout<<setiosflags(ios_base::left)<<setw(10)<<v<<resetiosflags(ios_base::left);
		while(is){
			streampos here=is.tellg();
			is.read(reinterpret_cast<char *>(&v),sizeof(int));
			if(is && v==0){
				cout<<"pos"<<here<<"is"<<v;
			}
		}
	}
	else{
		cout<<"Error";
	}
	return 0;
}