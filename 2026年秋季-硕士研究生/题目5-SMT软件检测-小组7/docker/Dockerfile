FROM ubuntu:20.04

COPY temurin8-jre-linux-x64.tar.gz /tmp/jre8.tar.gz
RUN mkdir -p /opt/jre8 \
    && tar -xzf /tmp/jre8.tar.gz -C /opt/jre8 --strip-components=1 \
    && rm -f /tmp/jre8.tar.gz

COPY CPAchecker /opt/cpachecker
RUN chmod +x /opt/cpachecker/scripts/cpa.sh /opt/cpachecker/lib/native/x86_64-linux/cbmc

ENV JAVA_HOME=/opt/jre8
ENV PATH="/opt/jre8/bin:${PATH}"

WORKDIR /opt/cpachecker
