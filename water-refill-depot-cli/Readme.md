# Water Refill Depot CLI

An interactive C++ command-line tool for logging water container orders, calculating volume discounts, and generating a daily sales summary for a refill depot.

## Features

- Custom depot name (with a sensible default)
- Interactive order entry with input validation and range checks
- Pricing support for 5-Litre (`Rs. 70`) and 19-Litre (`Rs. 180`) containers
- Automatic 10% discount on orders of 50 or more containers
- Formatted tabular report and daily sales classification (`LOW SALES`, `NORMAL SALES`, `HIGH SALES`)

## Project Structure

```text
water-refill-depot-cli/
├── README.md
└── src/
    └── main.cpp
