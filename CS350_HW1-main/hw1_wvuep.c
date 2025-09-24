/**
 * @file hw1_wvuep
 * @brief source code to calculate WVU's annual growth
 * @author Billy Phung
**/

#include "C:\Users\swive\Downloads\StarterCodeHW1WVUEP_VS\StarterCodeHW1WVUEP\test_hw1_wvuep.h"
#include  "C:\Users\swive\Downloads\StarterCodeHW1WVUEP_VS\StarterCodeHW1WVUEP\"
#include <stdio.h>
#include <ctype.h>

const *char get_programmer_name(){
    return "Billy Phung";
}


/**
* @brief Prompt the user for the number of students to be enrolled in the target year
* @param target_year the year to prompt for target enrollment
*/
int prompt_target_enrollment(int target_year){
    int enrollmentTarget;
    
    printf("Enter the enrollment target for the year %d: ", target_year);

    while (!isdigit() )
}