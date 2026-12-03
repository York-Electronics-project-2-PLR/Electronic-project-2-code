/*
 * Bootup_sequence.c
 *
 *  Created on: 30 Nov 2026
 *      Author: Elliot Glass
 */
#include <math.h>
#include <stdlib.h>
//Creating dynamic memory using calloc function
//Increases voltage from offset
float ptr_inc[500];
//Decreases voltage from offset
float ptr_dec[500];
float PI = 3.1415926;
//creates the values
void Generate_values(){
	int i;
	int x;
	float Offset = 1.65;
	float Variable_val;
	float Vref = 3.3;
	//Pointer towards mem addr storing Val

	for (i =0; i<501; i++){

		//Variable that changes as sample number increases
		Variable_val =(1.55*sin((i/1000)* PI ));
		//Inserts voltage number into static memory.
		//Converts to a digital code
		ptr_inc[i] = ((Offset+Variable_val)*4096)/Vref;
		ptr_dec[i] = ((Offset-Variable_val)*4096)/Vref;

	}
}
