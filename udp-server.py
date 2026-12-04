"""UDP file transfer - server.  Samrat S K (1BM24CS253)"""
import os
import socket

HOST, PORT = "127.0.0.1", 5005


def load_reply(filename):
    """Return the file's contents, or an error message if it does not exist."""
    if not os.path.isfile(filename):
        return "ERROR: File not found"
    with open(filename, "r") as source:
        return source.read()


def main():
    print("=== UDP Server | Samrat S K | 1BM24CS253 ===")
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as server:
        server.bind((HOST, PORT))
        print(f"UDP Server listening on {HOST}:{PORT}")

        while True:  # keeps serving until stopped with Ctrl+C
            request, client_addr = server.recvfrom(1024)
            filename = request.decode()
            print(f"Client requested file: {filename}")
            server.sendto(load_reply(filename).encode(), client_addr)


if __name__ == "__main__":
    main()
