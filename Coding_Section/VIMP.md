```cpp
// IMPORTANT: After reading number, use this before getline
int n;
cin >> n;
cin.ignore();               // Clear newline left in buffer
getline(cin, s);           // Now reads full line correctly
```