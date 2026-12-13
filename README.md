# Minitalk

A small client/server messaging project in C using Unix signals for interprocess communication.

## Build and run
Requires a C compiler and Make on a Unix-like system.

```sh
make
./server
```

In another terminal, use the server PID:

```sh
./client <server_pid> "Hello, world!"
```

## Technical focus
POSIX signals, bitwise operations, process communication and low-level C programming.
