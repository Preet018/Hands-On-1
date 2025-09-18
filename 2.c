/*
============================================================================
Name : 2.c
Author : Preet Chandrakar
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and identify all the process related information in the corresponding proc directory.
Date: 27th Aug, 2025.
============================================================================
*/

#include <stdio.h>

int main()
{

	while (1)
	{
	}

	return 0;
}

/*
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_02$ ./a.out &
[2] 7670
iiitb@Preet:~/MyLinux/Hands_on_1/Problem_02$ ls /proc/7670/
arch_status         environ            maps           patch_state   statm
attr                exe                mem            personality   status
autogroup           fd                 mountinfo      projid_map    syscall
auxv                fdinfo             mounts         root          task
cgroup              gid_map            mountstats     sched         timens_offsets
clear_refs          io                 net            schedstat     timers
cmdline             ksm_merging_pages  ns             sessionid     timerslack_ns
comm                ksm_stat           numa_maps      setgroups     uid_map
coredump_filter     latency            oom_adj        smaps         wchan
cpu_resctrl_groups  limits             oom_score      smaps_rollup
cpuset              loginuid           oom_score_adj  stack
cwd                 map_files          pagemap        stat
*/
