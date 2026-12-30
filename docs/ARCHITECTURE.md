> Historical notes for the previous implementation at `f0b8acc37efd`. See the [current design](../README.md#design).

# Indian National Saka Calendar

The Indian National calendar chronology and ICU specifics are local provider responsibilities. Common 1.19.81 at a99ef676b0e43c7e645c81756e3fd38be0a54406 owns shared arithmetic, civil/JDN coordinates, public ABI and validation. Build compiles its exact Common submodule archive instead of copying generic source; offline installer/source ZIP and provider accuracy tests remain independent.
