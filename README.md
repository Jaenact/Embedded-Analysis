# TP-Link TL-WR840N(KR) v6.20 Firmware Analysis

This project is dedicated to the security analysis and reverse engineering of the firmware for the TP-Link TL-WR840N(KR) v6.20 wireless router.

## Target Device Information

- **Model:** TP-Link TL-WR840N(KR)
- **Hardware Version:** 6.20
- **Firmware Version:** 0.9.1 4.19 v0001.0 Build 250402 Rel.52452n

## Repository Structure

This repository is organized into several directories to separate different parts of the analysis process. Below is an overview of the main directories. More detailed information can be found in the `README.md` file within each directory.

```
.
├── hardware/
├── scripts/
├── analysis_output/
├── firmware/
├── reference_docs/
└── third_party_tools/
```

- **`hardware/`**: Contains code for direct hardware interaction, such as reading flash memory chips.
- **`scripts/`**: Includes various scripts used for automating analysis tasks.
- **`analysis_output/`**: Stores artifacts generated from analysis tools (e.g., extracted filesystems, logs). This directory is ignored by Git.
- **`firmware/`**: Intended for storing firmware binaries. This directory is ignored by Git.
- **`reference_docs/`**: Contains datasheets, manuals, and other reference materials. This directory is ignored by Git.
- **`third_party_tools/`**: Holds third-party tools used for the analysis. This directory is ignored by Git.