"""TCP file transfer - client.  Samrat S K (1BM24CS253)"""
import socket

SERVER = ("127.0.0.1", 65432)  # must match the server


def request_file(filename):
    with socket.socket(socket.AF_INET, socket.SOCK_STREAM) as client:
        client.connect(SERVER)
        client.sendall(filename.encode())
        return client.recv(4096).decode()


def main():
    print("=== TCP Client | Samrat S K | 1BM24CS253 ===")
    filename = input("Enter file name to request: ")
    content = request_file(filename)
    print("\n--- File Content ---")
    print(content)


if __name__ == "__main__":
    main()
