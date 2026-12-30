# Indian National Saka Calendar

The Indian national civil calendar was introduced in 1957. Its Śaka era begins the modern civil year in March. The first month is Chaitra. Its structure differs from regional lunisolar pañcāṅgas and from calendars that start a month at a lunar phase.

The InfiltratorOS calendar resource `indian` implements the [Indian National Saka Calendar reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Indian National Saka Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

The extension before adoption is for conversion. It cannot stand in for a regional religious almanac. The provider has no tithi, stellar mansion or festival field.
