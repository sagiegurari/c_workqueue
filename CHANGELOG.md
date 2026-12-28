## CHANGELOG

### v0.2.2 (2026-12-28)

* Require CMake 3.16
* Update GitHub Actions (checkout v4, CodeQL v3, macos-26-intel runner)
* Fix void prototypes
* Fix unchecked malloc failures and invalid custom thread API handling
* Fix workqueue_drain returning while a function is still running, and do not hold the queue lock while running queued functions (push/backlog/is_busy no longer block or deadlock from within a queued function)
* Fix data races on queue state flags

### v0.2.1

* Use threadlock library to increase api stability

### v0.2.0 (2022-09-12)

* Added thread api param for the workqueue_new_with_options function
* Added static to internal functions
* Adding lint checks as part of build

### v0.1.1 (2021-07-31)

* New workqueue_is_busy function.
* Added void to no arg functions
* Added cargo-make makefile for simpler sharing of optional development build instructions.

### v0.1.0 (2021-03-21)

* Initial release
