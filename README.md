# Resources

Files from chip vendors that
[Microsim](https://github.com/microsim-project/microsim) builds on:
descriptions of microcontrollers to build models from, and reference simulators
to check those models against. Microsim includes this repository as a git
submodule.

Everything here is a copy of what the vendor publishes, without changes.
Corrections and additions live in Microsim, next to the code that uses them, so
that this repository stays an exact mirror that anyone can check against the
source.

## Contents

| Directory | Upstream | Version | Released | Licence |
|---|---|---|---|---|
| [`microchip/ATmega_DFP`](microchip/ATmega_DFP) | Microchip ATmega Device Family Pack | 3.6.299 | 2026-01-22 | Apache-2.0 |
| [`microchip/ATtiny_DFP`](microchip/ATtiny_DFP) | Microchip ATtiny Device Family Pack | 3.4.278 | 2026-04-11 | Apache-2.0 |

Each pack is unpacked whole. The parts Microsim uses:

- **`atdf/`**: one ATDF file per device, in XML. It describes the memories, the
  peripherals with their registers and fields, the interrupts, the fuses, and
  which pins each peripheral's signals can use.
- **`simulator/linux64/`**: Microchip's simulator cores, one shared library per
  group of devices. Microsim drives them as a reference, to compare its own
  models against.
- **`Microchip.*_DFP.pdsc`**: the pack's index. Among other things, it says
  which ATDF and which simulator core belong to each device.

Not every device has a simulator core. The ATmega328P, for one, has none. Its
nearest relative with a core is the ATmega168P.

## Checking the files

Each pack lists the SHA-1 of every file it contains in `Microchip.*_DFP.sha1`.
To check that a pack here is unchanged:

```sh
cd microchip/ATmega_DFP
sha1sum -c --quiet Microchip.ATmega_DFP.sha1
```

No output means every file matches. The manifest lists every file except
itself.

## Adding or updating a pack

Microchip publishes packs at `https://packs.download.microchip.com/`, named
`<vendor>.<pack>.<version>.atpack`. For example:

```
https://packs.download.microchip.com/Microchip.ATmega_DFP.3.6.299.atpack
```

An `.atpack` file is a zip archive. To add or update a pack:

1. Download the `.atpack`.
2. Replace the pack's directory with the archive's contents, unchanged. Do not
   commit the `.atpack` itself.
3. Check the files against the pack's `.sha1` manifest, as above.
4. Update the table above, and commit the pack on its own. The commit's diff
   then shows what the vendor changed.

Only add files whose licence allows them to be shared publicly. Datasheets and
reference manuals usually do not, so they are not here.

## Licence

The files in each pack are licensed by their vendor, as stated in the pack's
`LICENSE.txt`. 
