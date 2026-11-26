# The Forgotten Server

**Category:** Linux / Forensics (beginner)  
**Estimated solving time:** 5–15 minutes  
**Flag format:** `SPS{...}`

## Challenge description

A former system administrator left behind an archived message on a Linux server. You have been given a standard user account. Investigate the files and recover the hidden flag.

Connect to the challenge using the host address supplied by the organizer:

```bash
ssh -p 2222 ctf@HOST_IP
```

Password: `challenge123`

No brute force, privilege escalation, scanning other systems or password cracking is needed. Stay within the challenge and do not interfere with other participants.

## Optional hints (release only if needed)

1. The default listing does not show all files or directories.
2. The archived configuration describes how the message is stored.
3. Encoding is reversible; it is not encryption.

Submit the recovered flag to the organizer.
