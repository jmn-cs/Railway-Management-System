# Railway Station Management System

## Overview
This project simulates a railway station management system using **custom-built data structures** in C++. It demonstrates key concepts in **data structures, object-oriented programming, and dynamic memory management**.

The system allows users to manage train departures and maintenance requests through a **menu-driven console interface**, simulating a real-world railway station workflow.

---

## Features
- **TrainQueue (FIFO Queue)**: Manage train departures with enqueue, dequeue, and peek operations.  
- **MaintenanceStack (LIFO Stack)**: Track and resolve maintenance requests in reverse-chronological order.  
- **Dynamic Memory Management**: Manual allocation and deallocation using `new` and `delete`.  
- **Object-Oriented Design**: Clear separation of classes, headers, and implementation files.  
- **Interactive Menu Interface**: Allows adding, viewing, processing, and clearing trains and maintenance requests.

---

## Files
- `program6.h` – Header file containing class definitions for `TrainQueue` and `MaintenanceStack`.  
- `TrainQueue.cpp` – Implementation of the train queue operations.  
- `MaintenanceStack.cpp` – Implementation of the maintenance stack operations.  
- `program6_driver.cpp` – Driver program with menu interface to interact with the system.

---

## Concepts Demonstrated
- Custom **linked-list Queue and Stack implementations**  
- **Pointer manipulation** and dynamic memory allocation  
- Use of **assertions** for runtime state validation  
- Object-oriented principles: encapsulation, class design, and separation of concerns  
- Menu-driven program design for real-time simulation

---

## Time Complexity
| Operation | Data Structure | Complexity |
|-----------|----------------|------------|
| Enqueue   | TrainQueue     | O(1)       |
| Dequeue   | TrainQueue     | O(1)       |
| Peek      | TrainQueue     | O(1)       |
| Push      | MaintenanceStack | O(1)     |
| Pop       | MaintenanceStack | O(1)     |
| Peek      | MaintenanceStack | O(1)     |

---

## How to Run
1. Clone the repository:
```bash
git clone https://github.com/YOUR_USERNAME/railway-management-system.git
