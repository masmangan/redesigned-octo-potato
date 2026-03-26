# CodeWars

## Installing Criterion

https://github.com/snaipe/criterion



Local install:

```
sudo apt-get update
sudo apt-get install libcriterion-dev
```


Compile and run the tests:
```
gcc calcavg.c test.c -lcriterion
./a.out
```

Dockerfile install:

...
RUN apt-get
... \
    libcriterion-dev
```