# GPXSee — map rotation fork

This is a fork of [GPXSee](https://github.com/tumic0/GPXSee) by Martin Tuma
that adds map canvas rotation with screen-upright labels.

The fork is distributed as source only — there are no binary releases. Build
it from source as described in the Build section below.

*日本語版のドキュメントは [README.ja.md](README.ja.md) にある。*

## What this fork adds

* Map rotation by any angle (0–359.9°) with 8 compass-direction presets
  (*Map > Rotation*, e.g. "90° (North right)" for north pointing right).
* On vector maps — MVT online tiles (e.g. OpenFreeMap) and Mapsforge maps —
  text labels (place names, POIs, road shields, waypoint labels) stay upright
  on screen. Street and river names keep following their ways and keep
  reading left to right.
* A toggleable compass rose that always points to map north
  (*Map > Show compass*).
* The rotation and the compass apply to print and PDF/PNG export as well.
* The rotation angle and the compass visibility are remembered across
  sessions.

### Limitations

* Raster tile maps (e.g. the default OpenStreetMap PNG tiles) rotate as
  images, including their baked-in labels. Upright labels are only possible
  with vector maps.
* Changing the angle re-renders the visible vector tiles, which can take a
  moment.
* At non-cardinal angles somewhat more tiles are fetched and rendered
  (up to 2× at 45°).

### Tested environment

The fork's features have only been tested on Windows 10 22H2 with Qt 6.8.3
(MinGW). The changes are platform-independent Qt code and should build
wherever upstream GPXSee builds, but other platforms and Qt 5 are untested.

## Modification notice

This fork modifies the original GPXSee sources (August 2026). The complete
modification history is available in the git log of this repository. Like the
original, this fork is licensed under GPL-3.0 (only) — see
[licence.txt](licence.txt) and the License section below.

## Development

The rotation, upright-label and compass features in this fork were designed
and implemented using [Claude Code](https://claude.com/claude-code)
(Anthropic's Claude).

---

# GPXSee
GPXSee is a Qt-based GPS log file viewer and analyzer that supports all common
GPS log file formats.

## Features
* Opens GPX, TCX, FIT, KML, NMEA, IGC, CUP, SIGMA SLF, Suunto SML, LOC, GeoJSON,
  OziExplorer (PLT, RTE, WPT), Garmin GPI&CSV, TomTom OV2&ITN, ONmove OMD/GHP,
  TwoNav (TRK, RTE, WPT), GPSDump WPT, Velocitek VTK, Vakaros VKX, GoPro GPMF
  videos, DJI videos, Sony RTMD videos, Google CAMM videos,
  Novatek/VIOFO/Blackvue/Vantrue/70mai dashcam videos and geotagged JPEG/MP4
  files.
* Opens geo URIs (RFC 5870).
* User-definable online maps (OpenStreetMap/Google tiles, WMTS, WMS, TMS,
  QuadTiles).
* Offline maps (MBTiles, PMTiles, OziExplorer maps, TrekBuddy maps/atlases,
  Garmin IMG/GMAP & JNX maps, TwoNav RMaps, GeoTIFF images, BSB charts,
  ENC charts, KMZ maps, AlpineQuest maps, Locus/OsmAnd/RMaps SQLite maps,
  Mapsforge vector maps, QCT maps, GEMF maps, Osmdroid SQLite maps, Orux maps,
  COROS maps, ESRI World-File georeferenced images).
* Elevation, speed, heart rate, cadence, power, temperature and gear ratio/shifts
  graphs.
* Support for DEM files (SRTM HGT).
* Support for multiple tracks in one view.
* Support for POI files.
* Print/export to PDF/PNG.
* Full-screen mode.
* HiDPI/Retina displays & maps support.
* Real-time GPS position.
* Windows, macOS, Linux and Android builds.

![GPXSee - Linux](https://www.gpxsee.org/gallery/linux.png)

## Build
### Prerequisites
* Qt5 >= 5.15 or Qt6 >= 6.2 (Android builds require Qt6)
* Zlib (the Qt-provided one is used where the platform does not provide its own)

### Steps
```shell
lrelease gpxsee.pro
qmake gpxsee.pro
make # nmake on Windows
```

## Download
* [Windows & OS X builds](https://sourceforge.net/projects/gpxsee)
* [Linux packages](https://software.opensuse.org/download.html?project=home%3Atumic%3AGPXSee&package=gpxsee)
* [Android APKs](https://play.google.com/store/apps/details?id=org.gpxsee.gpxsee)

_Warning: Never use the Flatpak version from flathub.org which is crippled by
design. Several fundamental features like file browsing and many file formats
are broken in the Flatpak package!_

## Changelog
[Changelog](https://build.opensuse.org/package/view_file/home:tumic:GPXSee/gpxsee/gpxsee.changes)

## Homepage
[https://www.gpxsee.org](https://www.gpxsee.org)

## Maps
[GPXSee maps repository](https://github.com/tumic0/GPXSee-maps)

## Translations
GPXSee uses [Weblate](https://hosted.weblate.org/projects/gpxsee/translations/)
for translations.

## License
GPXSee is licensed under GPL-3.0 (only). However, some 3rd party parts are using
different, GPL compatible, licenses:

* [Icons8 Flat Color Icons](icons/GUI/FlatColor) - MIT
* [Papirus icons](icons/GUI/Papirus) - GPLv3
* [Mapbox Maki icons](icons/map/POI) - CC0
* [Map Icons Collection](icons/symbols) - CC BY SA 3.0
* [RTree implementation](src/common/rtree.h) - Public domain
* [Albers](src/map/proj/albersequal.cpp), [Geocentric](src/map/geocentric.cpp),
  [LCC](src/map/proj/lambertconic.cpp), [Mercator](src/map/proj/mercator.cpp),
  [Polar Stereographic](src/map/proj/polarstereographic.cpp),
  [Polyconic](src/map/proj/polyconic.cpp) and
  [Transverse Mercator](src/map/proj/transversemercator.cpp) projections - NIMA
  Source Code Disclaimer
* [Projection parameters CSV files](data/CRS) - BSD/EPSG/Public domain
* [OSM Liberty](data/style/OpenMapTiles) and [Protomaps](data/style/Protomaps)
  MVT styles - BSD
