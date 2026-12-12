# ModifiedWolfSSL

This repository contains modified wolfSSL source files intended to expose additional cryptographic algorithms and functionality required by [WolfSodium](https://github.com/Chewhern/WolfSodium/).

The modifications are designed to work with WolfSodium's C# wrappers and its integration with ASodium's memory-security features.

## FIPS / Non-FIPS

The modified wolfSSL binary is **non-FIPS by default** when compiled using the instructions provided in this README.

The resulting binary should not be considered FIPS-validated or FIPS-compliant merely because it is built from wolfSSL source code.

If you require a FIPS-validated implementation, you must use the appropriate wolfSSL FIPS source distribution, validated module, build configuration, and applicable certification requirements.

## Supported Platforms

The compiled shared libraries have been built and tested on:

- **Windows 10**
- **Linux (Ubuntu)**

Other operating systems and distributions have not been verified.

## Installing the Modified Source Files

After obtaining the original wolfSSL source code, download the modified source files provided by this repository and replace the corresponding files in your wolfSSL source directory.

The replacement locations are:

| File type | Destination directory |
|---|---|
| `*.h` | `wolfssl_maindirectoryname/wolfssl/wolfcrypt/` |
| `*.c` | `wolfssl_maindirectoryname/wolfcrypt/src/` |

Replace the corresponding original files with the modified versions before compiling wolfSSL.

**Important:** Keep a backup of your original wolfSSL source files before replacing them.

## Compiling on Windows

### Prerequisites

- Original wolfSSL source code with the modified files applied.
- Microsoft Visual Studio.
- The appropriate Visual Studio C++ build tools.

### Build Instructions

1. Locate the `wolfssl/IDE/WIN` directory.
2. Copy the required `user_settings.h` into `wolfssl/IDE/WIN`.
3. Locate the `wolfssl/IDE/WIN10` directory.
4. Copy the required `user_settings.h` into `wolfssl/IDE/WIN10`.
5. Open `wolfssl64.sln` using Visual Studio.
6. In Solution Explorer, right-click the `wolfssl` project and select **Properties**.
7. Navigate to **Configuration Properties → Configuration**.
8. Select **DLL Release** as the configuration for the `wolfssl` project.
9. Under the project build settings, ensure that **Build** is enabled for the `wolfssl` project.
10. Other projects in the solution can be excluded from the build if they are not required.

Build the project.

### Output

The resulting Windows DLL will be generated in:

```text
DLL Release\x64\
```

The expected DLL filename is:

```text
wolfssl.dll
```

## Compiling on Linux

### Prerequisites

The following instructions assume an Ubuntu-based Linux environment.

First, change into the root directory of your wolfSSL source tree:

```bash
cd wolfssl_maindirectoryname
```

Install the required build dependencies:

```bash
sudo apt update
sudo apt install -y build-essential libpcap-dev
```

Ensure that the required build scripts have executable permissions:

```bash
chmod +x configure build-aux/install-sh build-aux/missing build-aux/depcomp

find . -type f -name "*.sh" -exec chmod +x {} +
```

If the source files contain Windows-style line endings, convert them to Unix-style line endings:

```bash
find . -type f \( -name "*.sh" -o -name "configure" \) -exec sed -i 's/\r$//' {} +
```

### Configure and Build

Run the following commands from the wolfSSL source root directory:

```bash
./configure \
    --enable-usersettings \
    --enable-shared \
    --disable-static \
    CFLAGS="-I./wolfssl"

make -j"$(nproc)"
```

### Output

The resulting Linux shared library will be generated in:

```text
wolfssl_maindirectoryname/src/.libs/
```

The expected shared-library filename is:

```text
libwolfssl.so.46.0.0
```

The exact output filename may vary depending on the wolfSSL source version and its library versioning configuration.

## Using the Compiled Binary with WolfSodium

WolfSodium expects the wolfSSL native library to be discoverable by the operating system's native library loader.

The default output filenames are:

| Platform | Default filename |
|---|---|
| Windows | `wolfssl.dll` |
| Linux | `libwolfssl.so.46.0.0` |

### Windows

Place `wolfssl.dll` in a directory accessible to the Windows DLL loader.

### Linux

WolfSodium uses `wolfssl` as its native library name.

For convenience, you can rename the compiled library:

```bash
cp libwolfssl.so.46.0.0 wolfssl.so
```

Ensure that the directory containing `wolfssl.so` is accessible to the native library loader.

For example:

```bash
export LD_LIBRARY_PATH="/path/to/wolfssl/library:$LD_LIBRARY_PATH"
```

The actual library filename and loader configuration must match the native library name expected by WolfSodium.

## Licensing

This repository is licensed under **GNU General Public License v3.0 (GPLv3)**.

The modified source files are derived from or intended to be used with wolfSSL. Their distribution and use are subject to the applicable wolfSSL licensing terms and GPLv3 obligations.

Please refer to the accompanying `LICENSE` file for the complete licensing terms.

For proprietary application usage, obtain the appropriate commercial licensing arrangement from [wolfSSL](https://www.wolfssl.com/license/) before incorporating or distributing the relevant wolfSSL components.
