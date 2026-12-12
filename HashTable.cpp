#include <iostream>
using namespace std;

class HashTable{
	int table[10];
	int size;
	public:
		HashTable() {
			size = 10;
			
			for (int i=0; i<size; i++) {
				table[i] = -1;
			}
		}
		int HashFunction(int key) {
			return (key % size);
		}
		
		void Insert(int key) {
			int index = HashFunction(key);
			
			int start = index;
			while(table[index] != -1 && table[index] != -2) {
				index = (index + 1) % size;
				
				if (index == start) {
					cout<<"Table is Full!"<<endl;
//					return;
				}
				
			}
			table[index] = key;
			cout<<"Key: "<<key<<" inserted at: "<<index<<endl;
		}
		void search(int key) {
			int index = HashFunction(key);
			
			int start = index;
			
			while(table[index] != -1) {
				if (table[index] == key) {
					cout<<"Element Found at index["<<index<<"]"<<endl;
					return;
				}
				index = (index + 1) % size;
				
				if (index == start) {
					break;
				}
			}
			cout<<"Element not Found!"<<endl;
		}
		
		void Delete(int key) {
			int index = HashFunction(key);
			
			int start = index;
			
			while(table[index] != -1) {
				if (table[index] == key) {
					table[index] = -2;
					cout<<"Element Deleted Successfully: "<<key<<endl;
					return;
				}
				index = (index + 1) % size;
				
				if (index == start) {
					break;
				}
			}
			cout<<"Element not Found!"<<endl;
		}
		
		void Display() {
			cout<<"====Display HashTable===="<<endl;
			
			for (int i=0; i<size; i++) {
//				cout<<i<<" ";
				
				if (table[i] == -1) {
					cout<<"Table is Empty!"<<endl;
				}
				else{
					cout<<table[i]<<" ";
			}
			cout<<endl;
		}
	}
};


int main() {
	HashTable h;
	h.Insert(4);
	h.Insert(25);
	h.Insert(27);
	h.Insert(11);
	h.Insert(4);
	
	h.Display();
	
	h.search(27);
	h.search(8);
	
	return 0;
}





