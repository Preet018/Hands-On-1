cat << 'EOF' > ~/myscript.sh
#!/bin/bash
# ============================================================================================
#  Name: myscript.sh
#  Author: Preet Chandrakar
#  Description: Script to be executed by 30.c daemon program
#  Date: 5th Sept, 2025
# ============================================================================================

echo -e "\tHello, Script executed at $(date)" >> /tmp/daemon_log.txt
EOF
