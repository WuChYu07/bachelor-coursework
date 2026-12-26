#include<iostream>
using namespace std ;

class Bubblesort{
	/*
	Bubble sort:相鄰兩個比較，最小(由右往左)，最大(由左往右)
	Worst case:順序顛到  Best case:排好順序 
	worst case comparsion/move: O(n^2) /O(n^2)  
	Best case comparsion/move: O(n^2)/O(n^2), 加上判斷是否排好Best case:O(n)
	*/
	
	int A[10] = { 2, 4, 8, 10, 1, 3, 5, 7, 9, 0 } ;
	int n = 10 ;
	
	public:
		
		void bubblesort(){
			for( int pass = 1 ; pass < n ; ++pass ){ // 每一次都會將最大值放在最後 
				for( int index = 0 ; index < n - pass ; index++ ){ //最後面不用檢查，因為一定是最大，所以每一次檢查的次數減少。 
					if( A[index] > A[index+1] )
						swap( index, index+1 );
				}// for
				
				Display( A ) ;
			} // for
			
			
		} // end of bubblesort
		
		void swap( int num1, int num2 ){
			int temp ; 
			temp = A[num1] ;
			A[num1] = A[num2] ;
			A[num2] = temp ;
		} // end of swap
		
		void Display( int A[] ){
			for( int i = 0 ; i < 10 ; i++ ){
				cout << A[i] << " " ;
			} // for
			
			cout << endl ;
		} // end of Display
};

int main(){

	Bubblesort bubble ;
	bubble.bubblesort( ) ;
	
} 
