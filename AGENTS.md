# Project status

Keep the local status page in sync with work on this project.

- Update `build/now.txt` when starting a task, changing stages, or finishing.
  Preserve any unfinished batch's checkpoint and resume details.
- Run long jobs through `tools/job.sh` when user systemd is available so
  `tools/dashboard.py` can show their logs and exit status. Use a distinct
  job name for each concurrent run.
- Check the reported function counts against `tools/progress.py` after
  placing C++ functions. Keep generated files and disc data out of Git.
