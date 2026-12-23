# Water Refill Depot CLI

A C++ command-line application for logging water container orders, applying volume discounts, validating operator inputs, and generating end-of-day sales reports for a refill depot.

## Features

- **Customizable Depot Identity:** Supports custom depot names with a default fallback (`Community Water Refill Depot`).
- **Validated Interactive Entry:** Range-checked prompts and stream-error recovery for order counts, package types, and quantities.
- **Container Pricing:** Supports **5-Litre Containers** (`Rs. 70`) and **19-Litre Containers** (`Rs. 180`).
- **Automated Volume Discounts:** Applies a **10% discount** on orders of **50 or more containers**.
- **Structured Reporting:** Outputs a fixed-width daily order ledger alongside totals and sales tier classification (`LOW SALES`, `NORMAL SALES`, `HIGH SALES`).

## Pricing & Business Rules

| Parameter | Value | Notes |
| :--- | :--- | :--- |
| 5-Litre Container Rate | `Rs. 70` | `DepotConfig::RATE_5_LITRE` |
| 19-Litre Container Rate | `Rs. 180` | `DepotConfig::RATE_19_LITRE` |
| Discount Threshold | `50` containers | `DepotConfig::DISCOUNT_THRESHOLD` |
| Volume Discount | `10%` | `DepotConfig::DISCOUNT_PERCENT` |
| `LOW SALES` Threshold | `< Rs. 15,000` | Final daily revenue |
| `NORMAL SALES` Threshold | `Rs. 15,000 – Rs. 29,999` | Final daily revenue |
| `HIGH SALES` Threshold | `>= Rs. 30,000` | Final daily revenue |

## Project Structure

```text
water-refill-depot-cli/
├── README.md
└── src/
    └── main.cpp
