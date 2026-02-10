FROM ubuntu:22.04

ENV DEBIAN_FRONTEND=noninteractive

# Basic build dependencies for Zephyr
RUN apt-get update && apt-get install -y \
    git \
    cmake \
    ninja-build \
    gperf \
    python3 \
    python3-pip \
    python3-venv \
    device-tree-compiler \
    wget \
    xz-utils \
    gcc-arm-none-eabi \
    && rm -rf /var/lib/apt/lists/*

# Python tools required by Zephyr
RUN pip3 install --no-cache-dir west jsonschema

WORKDIR /workspaces/hello_app
