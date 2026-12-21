# Banking-application.c

A menu-driven banking application developed in C that allows authenticated users to perform banking operations and stores successful transaction records within one session.

# Problem Statement

Develop a user-restricted banking application that supports credit, debit, balance enquiry, and transaction history.

# Key Features

- PIN authentication with 3 limited attempts.
- Multiple operations in one session.
- Credit, debit, and balance enquiry.
- Transaction record storage.

# Technology & Logic Used

- For Loop: Limits unsuccessful login attempts.
- If Statement: Validates PIN authentication.
- Switch Case: Handles banking operations.
- While Loop: Keeps the application running until Exit is selected.
- Structure: Stores transaction records.

# Working Logic

The application starts with a fixed PIN and initial balance. After successful authentication, the user can perform multiple banking operations without logging in again. Each successful transaction is recorded using a structure until the session ends.

# Limitation

Transaction records are maintained only during the current session and are not permanently stored.

# Language: C
