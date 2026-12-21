# td-cpp-code (Godot 4.8 GDExtension - Android arm32)

GDExtension mínima en C++ (`godot-cpp`) configurada para **Godot v4.8.stable.official [6b1d9928d]** y **Android `arm32` (`armeabi-v7a`)**.

## Compilación manual

```bash
git submodule update --init --recursive
scons platform=android arch=arm32 target=template_debug precision=single -j$(nproc)
scons platform=android arch=arm32 target=template_release precision=single -j$(nproc)
```

Salida:
- `project/bin/android/libtd-cpp-code.android.template_debug.arm32.so`
- `project/bin/android/libtd-cpp-code.android.template_release.arm32.so`
- `project/bin/td-cpp-code.gdextension`

## CI

El workflow `.github/workflows/build_android.yml` compila `template_debug` y `template_release` para `android`/`arm32` en cada `push` a `main` o vía `workflow_dispatch`, y publica los artefactos descargables.
