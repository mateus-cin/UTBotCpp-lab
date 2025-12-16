FROM ubuntu:18.04

RUN useradd -m utbot
RUN usermod -aG sudo utbot
RUN echo 'utbot:utbot' | chpasswd
RUN apt update && apt install openssh-server sudo -y
RUN service ssh start
RUN sudo apt update
RUN sudo apt install software-properties-common -y
RUN sudo add-apt-repository ppa:ubuntu-toolchain-r/test -y
RUN sudo apt-get update -y
RUN sudo apt-get dist-upgrade -y
RUN sudo apt-get install build-essential software-properties-common gcc-9 g++-9 -y
RUN sudo update-alternatives --install /usr/bin/gcc gcc /usr/bin/gcc-9 60 --slave /usr/bin/g++ g++ /usr/bin/g++-9
RUN sudo update-alternatives --set gcc /usr/bin/gcc-9
RUN wget https://github.com/UnitTestBot/UTBotCpp/releases/download/2022.12.0/utbot-release-2022.12.0.zip
RUN sudo apt-get install unzip
RUN unzip utbot-release-2022.12.0.zip
RUN sudo ln -s /usr/bin/python3 /usr/bin/python
RUN chmod +x unpack_and_run_utbot.sh && ./unpack_and_run_utbot.sh -y
