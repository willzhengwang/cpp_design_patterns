# cpp_design_patterns
Udemy course: Design Patterns in Modern C++
Link: https://www.udemy.com/course/patterns-cplusplus/?couponCode=CP251118G3

# Development Environment Setup
I work on a Windows 11 machine.
Install docker on Windows: https://www.youtube.com/watch?v=bw-bMhlhcp
Intall Git Bash on Windows.

# Build the docker image

Lauch the Docker Desktop app, then open a Git Bash terminal.

```
cd C:\Users\LENOVO\cpp_design_patterns
docker build -t ubuntu-22.04 .
```

# Run the docker image in a container
Run the container and mount the host directory (C:\Users\LENOVO\cpp_design_patterns) to /cpp_design_patterns in the container:

```
docker run -it --name ubuntu-dev-container -v C:\Users\LENOVO\cpp_design_patterns:/workspace/cpp_design_patterns ubuntu-22.04

LENOVO/cpp_design_patterns

 docker run -it --rm --name ubutun-dev-container 89ef097b990d -v /c/Users/LENOVO/cpp_design_patterns:/workspace/cpp_design_patterns
```

# Access the Container.
If you need to re-enter the running container later, use:

```
docker exec -it ubuntu-dev-container bash
```

# Stop the Container

```
docker stop ubuntu-dev-container
// docker rm ubuntu-dev-container
```

# Restart the Container
To restart and reattach to the container:
`docker start -ai ubuntu-tools-container`
