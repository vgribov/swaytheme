# Sway Qt platform theme

A dark fusion-based Qt platform theme for Sway WM.

When using Sway WM Qt applications by default, try to find the "sway" platform
theme plugin, but can't find it and falls back to the "generic" theme, which
uses the Fusion UI style. There is nothing wrong with it except the fact it is a
light style, which feels wrong when used together with dark terminal windows and
default Sway WM colors. This platform theme simply selects the dark variant of
the Fusion UI.

# Installation

```
cmake -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build
sudo cmake --install build
```

By default CMake will install the plugin into */usr/local/lib/qt6/plugins*,
outside Qt's plugin search path. Add it to `QT_PLUGIN_PATH` in *~/.profile*,
like this:

```
export QT_PLUGIN_PATH=/usr/local/lib/qt6/plugins
```
