# Minitalk

Two C programs that send text between Unix processes using signals. The client transmits each byte one bit at a time using `SIGUSR1` for zero and `SIGUSR2` for one. The server reconstructs the message and acknowledges its terminating byte.

## Try it locally

On a Unix-like system with Make and a C compiler, build and start the server:

```sh
make
./server
```

Copy the PID printed by the server. In a second terminal, replace `12345` with that PID:

```sh
./client 12345 "Hello from Minitalk"
```

The message appears in the server terminal. Press Ctrl+C there to stop the server.

- [Client](client.c) encodes and sends the bytes.
- [Server](server.c) receives and assembles the bits using a `sigaction` handler.
