# FIPS/Non FIPS
This modified wolfssl's binary (if you compile it after getting the source from wolfssl) is non FIPS by default.

# SO/DLL
This compiled binary by default works and tested on **Windows 10** and **Linux(Ubuntu)**.

# Location for modified_source_code_files
- *.h files download and replace them under **wolfssl_maindirectoryname/wolfssl/wolfcrypt/** directory
- *.c files download and replace them under **wolfssl_maindirectoryname/wolfcrypt/src/** directory 

# Compiling (Windows)
1. Include **user_settings.h** in **Windows** to your **wolfssl/IDE/WIN**.
2. Include **user_settings.h** in **Win10** to your **wolfssl/IDE/WIN10**.
3. Right click on **wolfssl64.sln** in **Visual Studio**.
4. Click on **Properties**.
5. Find **Configuration Properties**.
6. Click on **Configuration**.
7. **Configuration** on **wolfssl** change into **DLL Release**.
8. **Build** ticked.
9. The others can untick as it's not important.

The DLL will be compiled into **DLL Release\x64** for windows.

# Compiling (Linux)
The following command were required to be executed after **cd** into the **wolfssl_maindirectoryname** on your linux machine
```
apt update && sudo apt install -y build-essential libpcap-dev
chmod +x configure build-aux/install-sh build-aux/missing build-aux/depcomp
find . -type f -name "*.sh" -exec chmod +x {} +
find . -type f \( -name "*.sh" -o -name "configure" \) -exec sed -i 's/\r$//' {} +
./configure --enable-usersettings --enable-shared --disable-static CFLAGS="-I./wolfssl"
make -j$(nproc)
```

The SO will be compiled into **wolfssl_maindirectoryname/src/.libs** directory.

# Using it with WolfSodium
By default, Windows will output **wolfssl.dll** whereas Linux will output **libwolfssl.so.46.0.0**.

For Linux, try to rename it to **wolfssl.so**.
