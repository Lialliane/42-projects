#!/bin/bash

# System Architicture
arch = $(uname -a)

# No. of physical CPUs
phys_cpu = $(grep "physical id" /proc/cpuinfo |sort | uniq | wc -l)

# No. of virutal CPUs
virt_cpu = $(grep "^processor" /proc/cpuinfo | wc -l)

# Ram/memory usage

# Used memory
mem_used = $(free --mega | awk '/Mem:/ {print $3}')
# Total memory
mem_total= $(free --mega | awk '/Mem:/ {print $2}')
# Used memory percentage
# mem_percent= $(free --mega | awk '/Mem:/ {printf("(%.2f%%)\n", $3/$2 *100)}')

#Storage Usage

#Storage Used
used_storage= $(df -m -t ext4 | grep -v "/boot" | awk '{used_strg+=$3} END {printf("%0.2fMB", used_strg)}')
#Storage Available
avail_storage = $(df -m -t ext4  | grep -v "/boot" | awk '{avail_strg+=$2} END {printf("%0.2fGB", avail_strg/1024)}')
#Storage Usage percentage
percent_storage= $(df -m -t ext4  | grep -v "/boot" | awk '{used_strg+=$3} {avail_strg+=$2} END {printf("%0.2f%%", used_strg/avail_strg * 100)}')

#Utalisation rate of CPU
rate_cpu = $(vmstat 1 3 | tail -1 | awk '{printf("%.2f%%",100-$15)}')

#Date and time of last boot
boot = $(who -b | awk '/system/ {print $3 " " $4}')

#Usage of LVM
is_lvm_active = $(if [ $(lsblk | grep "lvm" | wc -l) -gt 0 ]; then echo -e "\e[32mActive\e"; else echo -e "\e[31mfalse\e"; fi)

#Active connections
active_conncts= $(ss -ta | grep "^ESTAB" | wc -l)

#No of active users
users=$(users | wc -w)

#IP address of host
ip=$(hostname -I)

#MAC address of host
mac=$(ip link | grep "link/ether" | awk '{print $2}')

#Sudo log
log_no= $(journalctl _COMM=sudo -q | grep COMMAND | wc -l)


wall "	#Architecture: $arch
		#CPU physical : $phys_cpu
		#CPU virtual : $virt_cpu
		#Memory Usage: $mem_used/$mem_total  ($mem_percent)
		#Disk Usage: $used_storage/$avail_storage ($percent_storage)
		#CPU load: $rate_cpu
		#Last boot: $boot
		#LVM use: $is_lvm_active
		#Connections TCP : $active_conncts ESTABLISHED
		#User logged in: $users
		#Network: IP $ip ($mac)
		#Sudo commnads: $log_no cmd"
