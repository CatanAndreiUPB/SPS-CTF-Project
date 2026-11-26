FROM ubuntu:24.04

RUN apt-get update \
    && DEBIAN_FRONTEND=noninteractive apt-get install -y --no-install-recommends openssh-server \
    && rm -rf /var/lib/apt/lists/* \
    && useradd --no-create-home --home-dir /home/ctf --shell /bin/bash ctf \
    && echo 'ctf:challenge123' | chpasswd \
    && mkdir -p /home/ctf /run/sshd \
    && rm -f /etc/ssh/ssh_host_*_key /etc/ssh/ssh_host_*_key.pub

COPY files/ /home/ctf/
COPY sshd_config /etc/ssh/sshd_config
COPY entrypoint.sh /usr/local/bin/ctf-entrypoint

RUN chown -R root:root /home/ctf \
    && find /home/ctf -type d -exec chmod 0555 {} + \
    && find /home/ctf -type f -exec chmod 0444 {} + \
    && chmod 0755 /usr/local/bin/ctf-entrypoint

EXPOSE 22
ENTRYPOINT ["/usr/local/bin/ctf-entrypoint"]
