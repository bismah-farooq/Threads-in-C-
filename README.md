# Threads in C – POSIX Thread Creation and Cancellation

## Overview

This project demonstrates **concurrent programming in C** using **POSIX threads (pthreads)**.  
It focuses on **thread creation, independent execution, cancellation, and synchronization with program termination** on a Unix/Linux system.

The program consists of:
- A **main thread** that waits for user input
- A **worker thread** that runs continuously and prints periodic messages
- Controlled termination of the worker thread using `pthread_cancel`

This project highlights how operating systems schedule threads independently and how thread lifecycle management works at a low level.

---

## Technologies Used

- **C**
- **POSIX Threads (pthreads)**
- **Linux / Unix**
- **GCC**
- **Git & GitHub**

---

## Program Behavior

### Main Thread
- Creates a secondary worker thread using `pthread_create`
- Waits for the user to press the **Enter key**
- Cancels the worker thread using `pthread_cancel`
- Waits for several seconds to confirm the thread has terminated
- Exits cleanly

### Worker Thread
- Runs in an **infinite loop**
- Sleeps for 3 seconds using `sleep`
- Prints a status message each iteration
- Terminates immediately once cancelled by the main thread

---

## Why This Demonstrates Concurrency

Even while the main thread is **blocked waiting for keyboard input**, the worker thread continues executing.  
This happens because:

- Threads share the same process space
- The operating system scheduler switches between threads
- Blocking I/O in one thread does **not** block others

This clearly illustrates **true concurrent execution** within a single process.

---

## Key Concepts Demonstrated

- POSIX thread creation and management
- Thread cancellation using `pthread_cancel`
- Independent execution of threads
- Blocking vs non-blocking execution
- OS-level thread scheduling
- Safe program termination with active threads

---

## Build Instructions

### Requirements
- Linux or Unix-based system
- GCC compiler
- POSIX-compliant environment

### Compile

```bash
gcc threads.c -o threads -pthread
```

Run
```text
./threads
```

## Summary
This project demonstrates practical experience with low-level concurrency, thread lifecycle management, and operating system scheduling using POSIX threads in C.


