# Build the challenge reproducibly (no PIE, no stack canary) and serve it over
# TCP with socat. The real flag is injected at runtime via the FLAG env var.
FROM gcc:13 AS build
WORKDIR /build
COPY challenge.c .
RUN gcc -fno-stack-protector -no-pie -O0 -g -o challenge challenge.c

FROM debian:12-slim
RUN apt-get update \
 && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends socat \
 && rm -rf /var/lib/apt/lists/* \
 && useradd -m -s /usr/sbin/nologin ctf
COPY --from=build /build/challenge /home/ctf/challenge
RUN chmod 555 /home/ctf/challenge
# Placeholder; override with -e FLAG=... at `docker run`.
ENV FLAG="FLAG_SPS{set_FLAG_env_on_the_server}"
USER ctf
EXPOSE 1337
CMD ["socat","-T60","TCP-LISTEN:1337,reuseaddr,fork","EXEC:/home/ctf/challenge,stderr"]
