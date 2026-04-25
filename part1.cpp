
	
	int main() {
		int holidays[]= {2026, 1, 1, 1, 6, 4, 12, 5, 1, 8, 15, 10, 1, 12, 25};
		int i;
		cout <<"Request 1" <<endl;
		for(i= 1; i< 15; i+= 2){
			cout << holidays[0] << "-" <<holidays[i]<< "-"<<holidays[i+1]<<endl;
		}
		return 0;
	}


Request 2:
	
using namespace std;

double calculateCallCost(int duration, int type= 1){
	if(type == 0){
		return duration * 0.009;
	}else{
		return duration * 0.02;
	}
}
int main(){
	cout << "Request 2 " <<endl;
	cout << "20min to landline: "<< calculateCallCost(20, 0)<<endl;
	cout <<"14min to mobile: " << calculateCallCost(14) <<endl;
	cout << "21min to mobile: " << calculateCallCost(21) <<endl;
	return 0;
}













Request 3:
int main(){
	
	char first= 'A';
	char second= 'a';
	int third= 12;
	char* ptr1st= &first;
	char* ptr2nd= &second;
	int* ptr3rd= &third;
	int sum= *ptr1st + *ptr2nd + ptr3rd;
	cout << "Sum is: " << sum <<endl;
}
return 0;
}
