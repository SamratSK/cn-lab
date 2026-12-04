# Computer Networks Laboratory Programs

Comprehensive Cisco Packet Tracer simulations and network programming implementations for the Computer Networks Laboratory. This repository covers network layer routing protocols, switching and hub operations, dynamic host addressing, application services (DNS, Web, Telnet), packet lifetime (TTL) simulation, Address Resolution Protocol (ARP), VLAN topologies, wireless network configuration, and Part B network socket programming / algorithms.

## Student Details

| Field | Details |
| :--- | :--- |
| **Name** | Samrat S K |
| **USN** | 1BM24CS253 |

---

## Index of Programs

### Part A: Cisco Packet Tracer Simulations
| Program | Packet File | Description |
| :--- | :--- | :--- |
| **Lab 1** | [`1BM24CS253-CN-Lab1.pkt`](1BM24CS253-CN-Lab1.pkt) | Communication using a switch and a hub |
| **Lab 2** | [`1BM24CS253-CN-Lab2.pkt`](1BM24CS253-CN-Lab2.pkt) | Router interfaces and connectivity testing (Ping, Unreachable, Timed Out) |
| **Lab 3** | [`1BM24CS253-CN-Lab3.pkt`](1BM24CS253-CN-Lab3.pkt) | DHCP configuration within and outside a LAN |
| **Lab 4** | [`1BM24CS253-CN-Lab4.pkt`](1BM24CS253-CN-Lab4.pkt) | Static route and default route configuration |
| **Lab 5** | [`1BM24CS253-CN-LAB5.pkt`](1BM24CS253-CN-LAB5.pkt) | Web Server (HTTP) and DNS Server configuration within a LAN |
| **Lab 6** | [`1BM24CS253-CN-LAB6.pkt`](1BM24CS253-CN-LAB6.pkt) | TELNET remote router access and administration |
| **Lab 7** | [`1BM24CS253-CN-Lab7.pkt`](1BM24CS253-CN-Lab7.pkt) | Dynamic routing using RIP (Routing Information Protocol) |
| **Lab 8** | [`1BM24CS253-CN-Lab8.pkt`](1BM24CS253-CN-Lab8.pkt) | Dynamic routing using OSPF (Open Shortest Path First) |
| **Program 9** | [`1BM24CS253-CN-Lab9.pkt`](1BM24CS253-CN-Lab9.pkt) | Demonstration of Packet TTL (Time to Live) / Packet Lifetime |
| **Lab 10** | [`1BM24CS253-CN-Lab10.pkt`](1BM24CS253-CN-Lab10.pkt) | Address Resolution Protocol (ARP) operation and ARP table inspection |
| **Lab 11** | [`1BM24CS253-CN-Lab11.pkt`](1BM24CS253-CN-Lab11.pkt) | Multi-switch LAN / VLAN topology and connectivity verification |
| **Lab 12** | [`1BM24CS253-CN-Lab12.pkt`](1BM24CS253-CN-Lab12.pkt) | Wireless LAN (WLAN) configuration using Access Point / Wireless Router |

### Part B: Network Programming & Algorithms
| Program | Implementation File | Description |
| :--- | :--- | :--- |
| **Part B - 1** | [`crc.c`](crc.c) | Cyclic Redundancy Check (CRC-CCITT) error detection in C |
| **Part B - 2** | [`leaky.c`](leaky.c) | Leaky Bucket congestion control and traffic shaping in C |
| **Part B - 3** | [`tcp-server.py`](tcp-server.py), [`tcp-client.py`](tcp-client.py) | TCP Socket File Transfer (client-server) in Python |
| **Part B - 4** | [`udp-server.py`](udp-server.py), [`udp-client.py`](udp-client.py) | UDP Socket File Transfer (client-server) in Python |

---

## Detailed Lab Programs & Visual Proofs

### Lab 1: Communication Using a Switch and a Hub
- **File**: [`1BM24CS253-CN-Lab1.pkt`](1BM24CS253-CN-Lab1.pkt)
- **Objective**: Create a network topology and simulate sending simple PDUs from source to destination using both a hub and a switch as connecting devices; demonstrate ICMP ping messages.
- **Expected Observation**: Devices connected to the switch forward frames selectively based on MAC address learning, while the hub broadcasts incoming frames to all ports. End devices communicate successfully within their respective LAN segments.

#### Screenshot:
![Lab 1 Output](1BM24CS253-CN-LAB1-output.png)

---

### Lab 2: Router Interfaces and Connectivity Testing
- **File**: [`1BM24CS253-CN-Lab2.pkt`](1BM24CS253-CN-Lab2.pkt)
- **Objective**: Configure IP addresses on router interfaces (FastEthernet 0/0 and 0/1) and explore ICMP diagnostic messages: *ping replies*, *destination host unreachable*, *request timed out*.
- **Expected Observation**: Valid direct links yield prompt replies; unconfigured routes generate `Destination host unreachable`, while inactive links result in `Request timed out`.

#### Screenshot:
![Lab 2 Output](1BM24CS253-CN-LAB2-output.png)

---

### Lab 3: DHCP Configuration Within and Outside a LAN
- **File**: [`1BM24CS253-CN-Lab3.pkt`](1BM24CS253-CN-Lab3.pkt)
- **Objective**: Configure a centralized DHCP server to distribute dynamic IP addresses, default gateways, and DNS settings to clients within the local LAN and to remote LANs via a router DHCP relay agent (`ip helper-address`).
- **Expected Observation**: Host PCs receive IP addresses automatically from their designated IP pools, and inter-LAN communication succeeds.

#### Screenshot:
![Lab 3 Output](1BM24CS253-CN-LAB3-output.png)

---

### Lab 4: Static and Default Routing
- **File**: [`1BM24CS253-CN-Lab4.pkt`](1BM24CS253-CN-Lab4.pkt)
- **Objective**: Configure static routes (`ip route <destination-network> <subnet-mask> <next-hop>`) and default static routes (`0.0.0.0 0.0.0.0`) on routers.
- **Expected Observation**: Routing tables display static (`S`) and static default (`S*`) entries. End-to-end ping between remote subnets completes with full reply packets.

#### Screenshot:
![Lab 4 Output](1BM24CS253-CN-LAB4-output.jpeg)

---

### Lab 5: Web Server and DNS Configuration Within a LAN
- **File**: [`1BM24CS253-CN-LAB5.pkt`](1BM24CS253-CN-LAB5.pkt)
- **Objective**: Configure HTTP Web Server services and DNS Server A records inside a local area network.
- **Expected Observation**: Client PC resolves the domain name via DNS ping queries and renders the hosted webpage in the Cisco Packet Tracer web browser.

#### Screenshots:
**Topology & DNS / Ping Verification:**
![Lab 5 Topology and DNS](1BM24CS253-CN-LAB5-dns-ping.png)

**Web Browser Verification:**
![Lab 5 Web Browser](1BM24CS253-CN-LAB5-web-browser.png)

---

### Lab 6: TELNET Remote Access to Router
- **File**: [`1BM24CS253-CN-LAB6.pkt`](1BM24CS253-CN-LAB6.pkt)
- **Objective**: Configure Virtual Terminal (VTY) lines `0 4` on a router with password authentication, `enable secret`, and access the router remotely from an administrator PC via Telnet.
- **Expected Observation**: Successful login authentication through `telnet <router-ip>` and router interface inspection via `show ip interface brief`.

#### Screenshot:
![Lab 6 Telnet Session](1BM24CS253-CN-LAB6-telnet.png)

---

### Lab 7: Dynamic Routing Using RIP (Routing Information Protocol)
- **File**: [`1BM24CS253-CN-Lab7.pkt`](1BM24CS253-CN-Lab7.pkt)
- **Objective**: Configure RIP dynamic distance-vector routing on a multi-router network topology. Advertise connected classful networks under `router rip`.
- **Expected Observation**: Routers exchange routing tables periodically (every 30 seconds). `show ip route` shows dynamically learned `R` routes with Administrative Distance 120 and hop counts. End-to-end ping between hosts across routers is verified.

#### Screenshot:
![Lab 7 RIP Routing](1BM24CS253-CN-LAB7-rip-route.png)

---

### Lab 8: Dynamic Routing Using OSPF (Open Shortest Path First)
- **File**: [`1BM24CS253-CN-Lab8.pkt`](1BM24CS253-CN-Lab8.pkt)
- **Objective**: Configure OSPF link-state routing using process IDs, inverse wildcard masks, and backbone Area 0 (`network <net-ip> <wildcard> area 0`).
- **Expected Observation**: Routers establish OSPF adjacency, populate link-state databases, and populate routing tables with `O` entries (Administrative Distance 110). Verified using `show ip route` and `show ip protocols`.

#### Screenshot:
![Lab 8 OSPF Routing](1BM24CS253-CN-LAB8-ospf-route.png)

---

### Program 9: Demonstration of Packet TTL (Time to Live) / Packet Lifetime
- **File**: [`1BM24CS253-CN-Lab9.pkt`](1BM24CS253-CN-Lab9.pkt)
- **Objective**: Observe that as an IP packet crosses each intermediary router hop, the router decrements the IP header **TTL (Time to Live)** field by exactly 1 before forwarding, preventing infinite routing loops.
- **Expected Observation**: At every router hop, the outbound PDU has a TTL value 1 lower than the inbound PDU until the packet reaches the destination (or is discarded if TTL reaches 0).

#### Hop-by-Hop Simulation Screenshots:
| Step | Simulation View |
| :--- | :---: |
| **Hop 1** | ![TTL Hop 1](1BM24CS253-CN-PRG9-TTL-hop1.png) |
| **Hop 2** | ![TTL Hop 2](1BM24CS253-CN-PRG9-TTL-hop2.png) |
| **Hop 3** | ![TTL Hop 3](1BM24CS253-CN-PRG9-TTL-hop3.png) |
| **Hop 4** | ![TTL Hop 4](1BM24CS253-CN-PRG9-TTL-hop4.png) |

---

### Lab 10: Address Resolution Protocol (ARP)
- **File**: [`1BM24CS253-CN-Lab10.pkt`](1BM24CS253-CN-Lab10.pkt)
- **Objective**: Construct a local area network to understand the concept and operation of ARP (mapping 32-bit IP addresses to 48-bit MAC hardware addresses).
- **Procedure**:
  1. Inspect each host's ARP table initially using `arp -a` or the Packet Tracer magnifier tool.
  2. Send simple PDUs from PC0 to the other hosts (PC1, Laptop0, Server0).
  3. Re-inspect the ARP tables to observe the newly resolved physical hardware addresses.
- **Observation**:
  | Table on | IP address learned | MAC address |
  | :--- | :--- | :--- |
  | PC0 | 192.168.10.1 | `0050.0F3E.EC7B` |
  | PC0 | 192.168.10.20 | `00E0.A316.7457` |
  | PC0 | 192.168.10.30 | `000C.85EC.5B2E` |
  | PC1, Laptop0, Server0 | 192.168.10.10 | `0006.2A19.91A4` |

#### Screenshot:
![Lab 10 ARP Tables](1BM24CS253-CN-LAB10-arp-tables.png)

---

### Lab 11: Multi-Switch LAN / VLAN Topology
- **File**: [`1BM24CS253-CN-Lab11.pkt`](1BM24CS253-CN-Lab11.pkt)
- **Objective**: Configure an enterprise multi-switch VLAN topology interconnecting multiple department hosts. Verify broadcast domain separation and packet transmission.
- **Expected Observation**: Hosts in the same VLAN communicate successfully, while hosts in different VLANs cannot communicate without inter-VLAN routing.

#### Screenshot:
![Lab 11 Output](1BM24CS253-CN-LAB11-output.png)

---

### Lab 12: Wireless LAN (WLAN) Configuration
- **File**: [`1BM24CS253-CN-Lab12.pkt`](1BM24CS253-CN-Lab12.pkt)
- **Objective**: Configure a Wireless LAN (WLAN) network integrating a Wireless Router / Access Point, fixed PC, and wireless laptops equipped with wireless NICs.
- **Expected Observation**: Wireless clients associate over radio frequencies (SSID / wireless channel), obtain dynamic DHCP IP configurations, and successfully exchange packets across both wired and wireless infrastructure.

#### Screenshot:
![Lab 12 Output](1BM24CS253-CN-LAB12-output.png)

---

### Part B - Program 1: Cyclic Redundancy Check (CRC-CCITT) Error Detection
- **Source Code**: [`crc.c`](crc.c)
- **Objective**: Implement error detection using the Cyclic Redundancy Check (CRC-CCITT) polynomial code (`10001000000100001`) in C.
- **Algorithm**:
  1. Given a binary data word of length $k$ and a generator polynomial of length $n$.
  2. Append $(n - 1)$ zeros (16 zeros for CRC-CCITT) to the data word.
  3. Perform modulo-2 binary division (using bitwise XOR operations) between the appended message and the generator.
  4. The remainder from division constitutes the CRC checksum.
  5. Append the checksum to the original message to form the transmitted codeword.
  6. At the receiver, divide the incoming message by the generator polynomial. A zero remainder confirms error-free transmission; a non-zero remainder signals transmission corruption.

#### How to Compile and Run:
```bash
gcc crc.c -o crc
./crc
```

#### Screenshots:
**Error-free Reception:**
![CRC without error](1BM24CS253-CN-PartB-CRC-ok.png)

**Transmission Error Detected:**
![CRC with error](1BM24CS253-CN-PartB-CRC-error.png)

---

### Part B - Program 2: Leaky Bucket Traffic Shaping
- **Source Code**: [`leaky.c`](leaky.c)
- **Objective**: Shape bursty network traffic into a constant output rate using the Leaky Bucket congestion control algorithm.
- **Algorithm**: Each second, add arriving packets to the bucket, drop whatever exceeds the bucket capacity, then transmit at most the fixed output rate. After the last arrival, continue draining until the bucket is empty.

#### How to Compile and Run:
```bash
gcc leaky.c -o leaky
./leaky
```

#### Screenshot:
![Leaky Bucket Output](1BM24CS253-CN-PartB-LeakyBucket.png)

---

### Part B - Program 3: TCP Socket File Transfer
- **Source Code**: [`tcp-server.py`](tcp-server.py), [`tcp-client.py`](tcp-client.py), [`sample.txt`](sample.txt)
- **Objective**: Implement client-server socket communication over TCP stream sockets (`127.0.0.1:65432`) for requesting and transferring text files.

#### How to Run:
```bash
python tcp-server.py   # terminal 1
python tcp-client.py   # terminal 2, enter sample.txt
```

#### Screenshots:
**TCP Server:**
![TCP Server](1BM24CS253-CN-PartB-TCP-server.png)

**TCP Client:**
![TCP Client](1BM24CS253-CN-PartB-TCP-client.png)

---

### Part B - Program 4: UDP Socket File Transfer
- **Source Code**: [`udp-server.py`](udp-server.py), [`udp-client.py`](udp-client.py), [`sample.txt`](sample.txt)
- **Objective**: Implement datagram-based socket communication over UDP (`127.0.0.1:5005`) for requesting and transmitting file content without connection overhead.

#### How to Run:
```bash
python udp-server.py   # terminal 1, stop with Ctrl+C
python udp-client.py   # terminal 2, enter sample.txt
```

#### Screenshots:
**UDP Server:**
![UDP Server](1BM24CS253-CN-PartB-UDP-server.png)

**UDP Client:**
![UDP Client](1BM24CS253-CN-PartB-UDP-client.png)

---

## How to Run the Simulations

1. **Prerequisites**: Install **Cisco Packet Tracer** (v8.x recommended), **GCC** (for C programs), and **Python 3** (for socket programs).
2. **Open Topology**: Double-click any `.pkt` file or open it via **File → Open** in Cisco Packet Tracer.
3. **Verify Links**: Ensure interface status lights transition from red/amber to green (spanning tree & link-up converged).
4. **Interactive Tests**:
   - Open any host PC, navigate to **Desktop → Command Prompt**, and issue `ping <target-ip>`.
   - For web services (Lab 5), open **Desktop → Web Browser** and enter the configured domain name.
   - For remote management (Lab 6), open **Command Prompt** and enter `telnet <router-ip>`.
5. **Simulation Mode Inspection (TTL / PDU Life)**:
   - Click the **Simulation Mode** icon (bottom-right or `Shift + S`).
   - Create a Simple PDU (shortcut `P`) and select source and destination.
   - Click **Capture / Forward** step-by-step and click the animated packet envelope on any link or router to inspect Layer 2/3 headers and verify the TTL decrement.

---

## Learning Outcomes

- Differentiate Layer 1 (Hub) and Layer 2 (Switch) frame handling and collision/broadcast domain boundaries.
- Configure router interfaces, static routing tables, and default fallback routes (`0.0.0.0/0`).
- Deploy dynamic host addressing via DHCP Server and router DHCP relay agents (`ip helper-address`).
- Host and access application layer protocols (DNS name resolution, HTTP web servers, Telnet remote CLI).
- Configure and evaluate Interior Gateway dynamic routing protocols: Distance-Vector (RIP) vs. Link-State (OSPF).
- Analyze packet lifetimes and verify hop-by-hop Time To Live (TTL) decrementation across routed networks.
- Understand Address Resolution Protocol (ARP) mechanics for IP-to-MAC resolution.
- Deploy unified wired and wireless networks using wireless access points and client laptop NICs.
- Programmatically implement modulo-2 polynomial division for CRC error detection in data communication.
- Implement traffic shaping (Leaky Bucket) and network socket communication (TCP/UDP) in Python.
