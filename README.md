# TP-Link TL-WR840N v6.20 Firmware Analysis

This project contains tools and scripts for analyzing the firmware of the TP-Link TL-WR840N(KR) v6.20 router.

## Project Structure

- `/firmware`: Contains the router firmware binary.
- `/analysis_output`: Default directory for firmware extraction and analysis tool output.
- `/scripts`: Contains custom Python scripts for analysis (e.g., `RDID.py`).
- `/hardware`: Contains hardware-related projects, such as Arduino sketches for interacting with the device (e.g., `JEDE_ID`, `REMS`).
- `/third_party_tools`: Contains external analysis tools like `emba` and `AFLplusplus`.
- `/reference_docs`: Contains datasheets and other reference documentation.
- `.gitignore`: Specifies that the large directories above (firmware, tools, output, docs) are ignored by Git.

## Setup

### 1. Firmware

- The firmware binary is not included in this repository.
- You should download it from the official TP-Link website and place it in the `/firmware` directory.

### 2. Analysis Tools

This project relies on external tools like `emba` and `AFLplusplus`. Clone them into the `/third_party_tools` directory.

```bash
# Navigate to the tools directory
cd third_party_tools

# Clone the required tools
git clone https://github.com/e-m-b-a/emba.git
git clone https://github.com/AFLplusplus/AFLplusplus.git
```

### 3. Python Environment

A Python virtual environment is recommended.

```bash
python -m venv venv
source venv/bin/activate  # On Windows use `venv\Scripts\activate`
# pip install -r requirements.txt # You may need to create this file based on script dependencies
```

## Usage

1.  Place the firmware binary in the `/firmware` directory.
2.  Use tools like `binwalk` to extract the firmware contents into the `/analysis_output` directory.
3.  Run the scripts in the `/scripts` directory for specific analysis tasks.
4.  Use the projects in `/hardware` for any hardware-level interaction.
