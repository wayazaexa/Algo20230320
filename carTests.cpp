#include <gtest/gtest.h>
#include <iostream>

extern "C" {
    #include "car.c"
}

/* 
int genYear(void){
    return rand()%(2023-1990) + 1990;
}
*/
TEST(Car_genYear, WhenCalledShouldReturnYearInRange1990_2023) {
    // Arrange
    int year;
    
    for(int i = 0; i < 20; i++) {
        std::cout << i << '\n';
        //Act
        year = genYear();

        //Assert
        ASSERT_GE(year, 1990);
        ASSERT_LE(year, 2013);
    }
}
