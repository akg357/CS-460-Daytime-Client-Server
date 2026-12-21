# Daytime Client and Server

A TCP client in C that gets the current time from a NIST server, and a multithreaded TCP server that sends its own time to each client. Built for CS 460 (Computer Networks) at NAU.

## Run

```bash
gcc client.c -o client
gcc server.c -o server -pthread
./server   # listens on port 6821
./client   # connects to time-a.nist.gov
```

## Demo

[Watch the video demo](https://youtu.be/4sJ_f-BHaxk)

## Team

Aron Gebrezghr, Abel Gebrezghr
