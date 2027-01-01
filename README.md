# Indian National Saka Calendar

The Indian national civil calendar was introduced in 1957. Its Śaka era begins the modern civil year in March. The first month is Chaitra. Its structure differs from regional lunisolar pañcāṅgas and from calendars that start a month at a lunar phase.

The InfiltratorOS calendar resource `indian` implements the rules in the [Indian National Saka Calendar manual](docs/GUIDE.pdf). The PDF includes the historical convention, calculations, numerical limits, worked examples, vocabulary, public interface, reconstruction procedure and tests.

- [History, cultural use and regional variants](docs/HISTORY.md) · also in the [manual](docs/GUIDE.pdf#page=13) from page 13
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

## Installed files

The portable and native packages install `/System/Libraries/Calendars/Indian National Saka.so` and `/System/Resources/Manuals/Calendars/Indian National Saka.pdf`. The package identifier remains `calendar-indian`.
