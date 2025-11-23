
Build

```
cmake -G "MinGW Makefiles" -DCMAKE_PREFIX_PATH="C:\Qt\6.10.0\mingw_64" ..
mingw32-make
C:\Qt\6.10.0\mingw_64\bin\windeployqt .\QtHello.exe
```

Если у вас ошибки - очистите папку build и перестройте всё говно.