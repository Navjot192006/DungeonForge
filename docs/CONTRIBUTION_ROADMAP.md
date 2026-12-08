# DungeonForge Contribution Roadmap

This roadmap breaks ongoing work into small, reviewable contributions. Each listed commit should be made only after the corresponding change has actually been implemented and reviewed. Keep the real commit date and describe the change accurately.

## Schedule

The target is at least 30 genuine commits across 20 different working days. That requires two separate commits on 10 of those days and one commit on the other 10. If the team wants exactly one commit per day, the achievable total across 20 days is 20 commits.

| Day | Commit(s) | Planned contribution |
|---|---:|---|
| 1 | 1 (done) | Add this contribution roadmap. |
| 2 | 2 | Document core gameplay modules; clarify build prerequisites and setup. |
| 3 | 2 | Document controls and game states; improve input handling for an identified edge case. |
| 4 | 2 | Document dungeon generation; improve a reproducible generation edge case. |
| 5 | 2 | Document pathfinding; add or refine a focused pathfinding regression case. |
| 6 | 2 | Document enemy state transitions; fix one verified state transition issue. |
| 7 | 2 | Document combat timing; improve a verified wind-up or interrupt edge case. |
| 8 | 2 | Document adaptive profile signals; improve validation of one profile input. |
| 9 | 2 | Document save format and compatibility; harden one malformed-save case. |
| 10 | 2 | Document inventory rules; fix one verified inventory boundary case. |
| 11 | 1 | Improve equipment behavior or its focused coverage. |
| 12 | 1 | Improve item drop behavior or its focused coverage. |
| 13 | 1 | Improve collision handling for one reproducible scenario. |
| 14 | 1 | Improve camera or display behavior for a reproducible scenario. |
| 15 | 1 | Improve minimap or fog-of-war behavior for a reproducible scenario. |
| 16 | 1 | Improve lighting or effects behavior for a reproducible scenario. |
| 17 | 1 | Improve audio resource handling or document audio asset requirements. |
| 18 | 1 | Improve UI accessibility or readability with a concrete change. |
| 19 | 1 | Clarify build and contribution workflows for a clean Windows checkout. |
| 20 | 1 | Review documentation, record final fixes, and summarize the completed work. |

## Contribution practice

- Make each commit a small change that can be explained and reviewed on its own.
- Use a message that says what changed, such as `fix: prevent invalid save data from loading`.
- Keep the commit date genuine. Do not backdate commits or split unchanged code into artificial commits to inflate history.
- Before committing, inspect the diff and confirm it contains only the intended work.
- Record what was actually completed. Reorder or replace a planned item when investigation shows a different fix is more valuable.
- Preserve third-party notices and licenses when changing project attribution or distributing dependencies.
