# ROMAPI

## [1.1.0]

- Improvements
  - Fix typo kStatus_FLASH_CommandAborOption -> kStatus_FLASH_CommandAbortOption and correct its description.
  - Add flash driver interface version member and FLASH_GetVersion() to report the ROM flash driver API version.
  - Rework nboot ROMAPI: replace legacy fuse/property/SB3 APIs with SB4 loader (manifest/block/check), image authenticate, and background hash enable interfaces.

## [1.0.1]

- Improvements
  - Fixed violations of the MISRA C-2012 Rule 1.1.

## [1.0.0]

- initial version.
