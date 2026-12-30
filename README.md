# VISE — VI Script Extender (`v1.2.2`)

**VISE-VI-Script-Extender** (`letilav0/VISE` **v1.2.2**, MIT) is an open-source **C++20** `.asi` and hot-reloadable **Luau** modding framework for offline single-player GTA VI (`build 1.0.2.1`) — shipping 6,829 verified natives, C/C++ SDK ABI `1.7`, flat frame-pacing updates, and **VISE Menu** (`Classic Blue` & `Vice Dusk` themes).

<img width="566" height="280" alt="image" src="https://github.com/user-attachments/assets/783e6c8a-f3fa-4b36-9a49-20ef89194db7" />
<img width="1280" height="720" alt="image" src="https://github.com/user-attachments/assets/4e38d57b-93e1-4b0c-9c4e-0a35edcf0e1f" />

## VISE v1.2.2 Architecture & Frame-Pacing Fixes

- **6,829 / 6,829 Verified Natives (ABI 1.7)**: Clean C/C++ `.asi` and Luau scripting bridge supporting 45+ runners and 8 desktop launchers across offline story mode without binary patching.
- **Zero Periodic Stutter (`v1.2.1+`)**: Moves HID device polling off the DX12 Present thread to eliminate 400–1000 ms frame-time spikes with zero-overhead idle loops.
- **Embedded Win32 Version Metadata (`v1.2.2`)**: All shipping DLLs and `.asi` modules embed proper `VS_VERSION_INFO` resources (`ProductName = VISE`, `FileVersion = 1.2.2`) with signed `SHA256SUMS.txt.minisig` verification.

<img width="1280" height="720" alt="image" src="https://github.com/user-attachments/assets/48e5dd3b-0c54-4881-9cf6-04ab0a86faf9" />

## C++20 ABI 1.7 Manifest Verifier

```bash
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build --config Release
./build/vise_abi_check --build 1.0.2.1 --theme vice-dusk --luau
```
<img width="255" height="255" alt="image" src="https://github.com/user-attachments/assets/e5001451-9ec7-462f-82a7-34ed34db1795" />
