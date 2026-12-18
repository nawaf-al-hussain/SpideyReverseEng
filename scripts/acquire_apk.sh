#!/usr/bin/env bash
# Acquire the Spider Fuser APK (com.rusergames.spiderfuser) from APKPure as an XAPK,
# then extract and lay out the base + split APKs for analysis.
#
# Usage: bash acquire_apk.sh <output_dir>
# Requires: curl, unzip, apkeep (https://github.com/EFForg/apkeep)
set -euo pipefail

OUT="${1:-./work/apks}"
PKG="com.rusergames.spiderfuser"
mkdir -p "$OUT"
cd "$OUT"

# apkeep 1.1.0, apk-pure backend (acknowledge_dangers required by the tool for this source)
apkeep -a "$PKG" -d apk-pure -o 'acknowledge_dangers=true' .

# Verify the container
sha256sum "$PKG.xapk"
unzip -l "$PKG.xapk"

# Extract the XAPK container (base APK + armeabi-v7a split + APKPure manifest)
mkdir -p xapk && unzip -o -q "$PKG.xapk" -d xapk

# Extract both APKs for static analysis
mkdir -p xapk/base xapk/split
unzip -o -q "xapk/$PKG.apk" -d xapk/base
unzip -o -q xapk/config.armeabi_v7a.apk -d xapk/split

# Record provenance
jq '{package_name, version_name, version_code, splits}' xapk/manifest.json > apkpure_provenance.json
echo "Done. Base APK: xapk/base, native libs: xapk/split/lib/armeabi-v7a/"
