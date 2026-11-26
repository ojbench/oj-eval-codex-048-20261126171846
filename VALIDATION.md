# Validation

- All three provided sample outputs match (ignoring whitespace).
- Mechanics tests pass with AddressSanitizer and UndefinedBehaviorSanitizer.
- Compile flags: `-std=c++17 -Wall -Wextra -Werror`.
- Board operations use constant space and time per turn for the fixed 20 by 10 board.

## Judge submissions

| Submission | Result | Notes |
| --- | --- | --- |
| 879480 | Compile Error, 0 | Judge compiled the repository URL as source. |
| 879481 | Compile Error, 0 | Adding the `.git` suffix did not change endpoint behavior. |
| 879484 | Accepted, 100 | Submitted `src.hpp` using the client's new `--source-file` option. All six groups passed. |

Three of five submission attempts used. The accepted solution is in commit
`dd5c69a`; client support for direct source submission is in `fef050f`.
