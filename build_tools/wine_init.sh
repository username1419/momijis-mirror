#!/bin/sh
# Initialize the Wine prefix for the current build user so the parallel armcc
# invocations don't race on first use. Wine refuses to create a config dir in a
# directory it does not own, so the prefix dir itself must be created by the
# current user first. If WINEPREFIX is unset there is nothing to pre-initialize
# here (armcc_run.sh falls back to $HOME/.wine).
mkdir -p "$HOME" 2>/dev/null || true
if [ -n "$WINEPREFIX" ]; then
    mkdir -p "$WINEPREFIX"
    if [ ! -d "$WINEPREFIX/drive_c" ]; then
        wineboot -u || true
    fi
fi