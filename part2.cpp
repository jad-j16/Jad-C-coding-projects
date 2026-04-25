#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
	const int rows= 2;
	const int coul= 6;
	int arr[rows][coul];
	int i;
	int j;
	srand(time(0));
	for(i= 0; i< rows; i++){
		for(j= 0; j< coul; j++){
			arr[i][j]= rand() % (49 -21 + 1) + 21;
		
		}
	}
	for(i= 0; i< rows; i++){
	for(j= 0; j< coul; j++){
		cout << arr[i][j] << "";
	}
	cout << endl;
	}
	int sum= 0;
	int min= arr[0][0];
	int minRow= 0;
	int minCoul= 0;
	for(i= 0; i< rows; i++){
		for(j= 0; j< coul; j++){
			sum += arr[i][j];
			if(arr[i][j] < min){
				min = arr[i][j];
				minRow= i;
				minCoul= j;
			}
		}
	}
	cout << "The sum is: " << sum <<endl;
	cout << "The minimum is at: row= " << minRow<<"and coulumn="<<minCoul<<endl;
	return 0;
}
