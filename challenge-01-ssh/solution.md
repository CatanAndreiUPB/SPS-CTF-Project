# Organizer-only solution: The Forgotten Server

Do not distribute this file or give participants access to the private repository.

## Walkthrough

1. Connect with `ssh -p 2222 ctf@HOST_IP` and password `challenge123`.
2. Run `pwd`, `ls` and `cat README.txt`. The note suggests a hidden directory.
3. Run `ls -la` (or `ls -a`) to discover `.backup`.
4. Run `cd .backup`, `ls`, and `cat old_config.txt`. The configuration identifies `secret.txt` and its encoding (`base64`).
5. Run `cat secret.txt` to see the encoded message and `base64 -d secret.txt` to decode it.
6. Submit the flag `SPS{hidden_secrets_found}`.

## Learning objectives

- Establish a remote shell using SSH.
- Navigate Linux directories and inspect text files.
- Recognize dot-prefixed hidden files/directories.
- Distinguish Base64 encoding from encryption.

## Organizer acceptance checks

After building and starting the service:

- `docker compose ps` reports a running service; `docker compose logs forgotten-server` shows no SSH configuration errors.
- From a normal SSH session, `whoami` returns `ctf`; `pwd` returns `/home/ctf`.
- `ls` omits `.backup`; `ls -a` includes it.
- `base64 -d /home/ctf/.backup/secret.txt` prints the expected flag.
- `touch /home/ctf/test.txt` fails with permission denied. `echo test >> /home/ctf/.backup/secret.txt` also fails.
- The `ctf` account is not root and has no sudo installation or membership by design.
- From a second authorized laptop, verify SSH connectivity in the presentation configuration.
- Try two concurrent normal sessions and verify both can read the flag.

The container is intentionally a small training environment. Shared credentials mean sessions are not strongly isolated from one another: participants can interact with processes belonging to the same UID and share writable temporary storage. For an adversarial contest, use one isolated instance per team instead. Never mount host files, the Docker socket, or personal data into this challenge.
