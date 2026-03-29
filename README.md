# 🎵 C-Unplugged — CLI Music Manager in C

> A terminal-based music player & manager built in **pure C**, featuring song libraries, album management, and a dynamic playback queue using data structures.

---

## 📌 Overview

**C-Unplugged** is a command-line music application that simulates a basic music player system.

It allows users to:
- Manage songs loaded from files  
- Create and manage albums  
- Build and manipulate a playback queue  
- Interact through a clean terminal UI  

The project focuses on applying **core C concepts to a real-world system**.

---

## 🧠 Core Concepts Used

- 📂 File Handling (reading/writing `.txt` databases)  
- 🧱 Structures (`Song`, `Album`, `QueueNode`)  
- 🔗 Linked Lists (for queue system)  
- 🧮 String parsing & tokenization  
- 💾 Persistent storage via text files  
- 🖥️ CLI-based user interaction  

---

## ⚡ Features

### 🎶 Song Management
- Load songs from `songs.txt`  
- Display songs in a formatted table  
- Each song contains:
  - ID  
  - Name  
  - Artist  
  - Duration  

---

### 📀 Album System
- Load albums from `albums.txt`  
- Create new albums  
- Add songs to albums  
- View songs inside an album  

Albums store **song IDs mapped to actual song data**.

---

### 🔁 Queue System (Linked List)
- Add songs to:
  - Start of queue  
  - End of queue  
- Print queue with full song details  
- Implemented using a **linked list (`QueueNode`)**

---

### 🖥️ Interactive CLI Menu

Users can:
- View all songs  
- Add songs to queue  
- Print queue  
- Manage albums  
- Access help section  
- Exit the application  

---

## 🏗️ Project Structure

```bash
C-Unplugged/
│── main.c            # Entry point
│── songs.c/h         # Song loading & display
│── album.c/h         # Album management
│── queue.c/h         # Queue (linked list)
│── basics.h          # CLI interface & menu
│── songs.txt         # Song database
│── albums.txt        # Album database
│── Makefile
