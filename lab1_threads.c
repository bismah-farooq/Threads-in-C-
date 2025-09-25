/*
lab1: Threads in C 

1. Explain what pthread is doing in this program? 
the pthread library allows us to creat the threads in C. In this program the main thread creats a second thread inside the int main function. 
the child thread runs every 3 seconds, printing a message. when the main function detects the user pressing enter, it kills the child thread
with pthread_cancel.

2. Explain why the sleeping thread can print its periodic messages while the main thread is waiting for keyboard input.
thread runs in the same time at the same location whie the main function is waiting for the user to press enter, child is still active
and running in the background. that is why it continues to sleep for 3 seconds and prints the message untill it is cancelled.

*/

#include <pthread.h>  // provides pthread functions 
#include <unistd.h>  // provides sleep()
#include <stdio.h>  // provides printf and getchar 
#include <stdlib.h> // exit  

static void *child(void *ignored){  // child thread function 
	sleep(3); // thread will pause for 3 seconds
	printf("Child is done sleeping 3 seconds.\n"); // printing a message 
	return NULL;  // return NULL when thread is finished 
}

// Main thread function 
int main(int argc, char *argv[]){ 
	pthread_t child_thread; // variable that store the child thread ID 
	int code; 
	code = pthread_create(&child_thread, NULL, child, NULL);  
	if(code){  // if pthread_create fails, code will be non-zero
		fprintf(stderr, "pthread_create failed with code %d\n", code);
		exit(1); // Exit the code if there is an error 
	}
	// wait for user input 
	printf("press enter to cancel the child thread\n");  
	getchar();  // wait untill user enters

	// cancel the child thread 
	pthread_cancel(child_thread);  // send a cancel request to the child thread 
        printf(" child thread canceled \n"); // child thread is cancelled 

	// parent is done sleeping for 5 seconds
	sleep(5); //parent waits 5 seconds to show child is no more 
	printf("Parent is done sleeping 5 seconds.\n");  // inform user that parent is finished 
	return 0;  //exit the main function successfully
}
