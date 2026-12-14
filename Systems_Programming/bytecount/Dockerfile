FROM gcc:14
WORKDIR /app
COPY bytecount.c sample.txt ./
RUN gcc -Wall -Wextra -std=c17 bytecount.c -o bytecount
CMD ["./bytecount", "sample.txt"]
