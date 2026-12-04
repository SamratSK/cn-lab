"""UDP file transfer - client.  Samrat S K (1BM24CS253)"""
import socket

SERVER = ("127.0.0.1", 5005)  # must match the server


def request_file(filename):
    with socket.socket(socket.AF_INET, socket.SOCK_DGRAM) as client:
        client.sendto(filename.encode(), SERVER)
        data, _ = client.recvfrom(4096)
        return data.decode()


def main():
    print("=== UDP Client | Samrat S K | 1BM24CS253 ===")
    filename = input("Enter filename to request: ")
    content = request_file(filename)
    print("\n--- File Content ---")
    print(content)


if __name__ == "__main__":
    main()
