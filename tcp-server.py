"""TCP file transfer - server.  Samrat S K (1BM24CS253)"""
import os
import socket

HOST, PORT = "127.0.0.1", 65432


def load_reply(filename):
    """Return the file's contents, or an error message if it does not exist."""
    if not os.path.isfile(filename):
        return "File not found."
    with open(filename, "r") as source:
        return source.read()


def main():
    print("=== TCP Server | Samrat S K | 1BM24CS253 ===")
    with socket.socket(socket.AF_INET, socket.SOCK_STREAM) as server:
        server.bind((HOST, PORT))
        server.listen()
        print(f"Server listening on {HOST}:{PORT}")

        conn, addr = server.accept()  # serves a single client, then exits
        with conn:
            print(f"Connected by {addr}")
            filename = conn.recv(1024).decode()
            print(f"Client requested file: {filename}")
            conn.sendall(load_reply(filename).encode())
            print("Response sent.")


if __name__ == "__main__":
    main()
