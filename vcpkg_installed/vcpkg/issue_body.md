Package: msmpi:x64-windows@10.1.12498.52

**Host Environment**

- Host: x64-windows
- Compiler: MSVC 19.44.35225.0
- CMake Version: 4.2.3
-    vcpkg-tool version: 2026-04-08-e0612b42ce44e55a0e630f2ee9d3c533a63d8bc1
    vcpkg-scripts version: 80f9bcfa45 2026-04-29 (2 days ago)

**To Reproduce**

`vcpkg install `

**Failure logs**

```
Downloading https://download.microsoft.com/download/7/2/7/72731ebb-b63c-4170-ade7-836966263a8f/msmpisdk.msi -> msmpisdk-10.1.12498.52-5083f186.msi
Successfully downloaded msmpisdk-10.1.12498.52-5083f186.msi
Downloading https://download.microsoft.com/download/7/2/7/72731ebb-b63c-4170-ade7-836966263a8f/msmpisetup.exe -> msmpisetup-10.1.12498.52-d09862be.exe
Successfully downloaded msmpisetup-10.1.12498.52-d09862be.exe
CMake Error at C:/Users/Lilly/AppData/Local/vcpkg/registries/git-trees/4c1c19f1b6fdd52377514345fb5ebbc9c3e3280e/portfile.cmake:58 (message):
    Could not find:
      C:\Program Files/Microsoft MPI/Bin/mpiexec.exe
    Please install the MSMPI redistributable package before trying to install this port.
    The appropriate installer has been downloaded to:
      C:/_dev/vcpkg/downloads/msmpisetup-10.1.12498.52-d09862be.exe

Call Stack (most recent call first):
  scripts/ports.cmake:206 (include)



```

**Additional context**

<details><summary>vcpkg.json</summary>

```
{
  "dependencies": [
    "mpi"
  ]
}

```
</details>
