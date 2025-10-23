#pragma once
#include "JAR-Template/drive.h"

class Drive;

extern Drive chassis;

void default_constants();

void FEIN(); 
void solo_awp(); 
void right_awp(); 
void left_awp(); 
void right_elims(); 
void left_elims(); 
void feinious(); 

void acPiston();
void doinkerPiston();
void armrightPiston();
void armleftPiston();

// Declare task functions
int detectRedTask();
int detectBlueTask();

// Declare task objects
extern vex::task redTask;
extern vex::task blueTask;



#include <iostream>
#include "vex.h"

