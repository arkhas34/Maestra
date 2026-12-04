# Maestra — C/C++ code unit testing on a shoestring

**Ark Khasin, MacroExpressions** · Historical research archive · December 2026

The principal work in this repository is [*C/C++ code unit testing on a
shoestring* (updated paper)](paper/C%20code%20unit%20testing%20on%20a%20shoestring.pdf).
It describes a low-footprint approach to embedded unit testing in which the
production compiler's preprocessor instruments language constructs, without
requiring a separate general-purpose parser. It also proposes Recursive
MC/DC, a hierarchical condition/decision coverage criterion.

Maestra (MacroExpressions Test Run Application) accompanies the paper. Its
instrumentation macros are intended as a reference implementation of the
technique; the surrounding harness, stubs and reporting code are examples,
not a general-purpose test product. Trace interpretation and coverage analysis
are largely host-side responsibilities; a coverage analyzer is not included.

## Start here

- `paper/`: the original distributed PDF (2008) and recovered editable Word
  source. The paper is the primary artifact; neither file has been revised.
- `reference/`: original instrumentation, example application, two alternative
  harnesses and historical IAR project/workspace files. See
  [BUILD.md](reference/BUILD.md) for a reproducible demonstration build.
- `history/`: original conference paper and slide document, release notes,
  execution traces, website source and two original distribution source variants.
- `review/`: [consolidated preliminary technical review](review/Maestra-Technical-Review.docx),
  regression probe and actual results from this packaging pass.
- `LICENSE` and `NOTICE.md`: software license and scope of historical material.
- `MANIFEST.sha256`: checksums of the packaged files.

## Historical context

An earlier version appeared in three installments on Embedded.com (circa
2007; exact date not established). The current online copies are attributed to
Embedded Staff and exhibit damaged formatting. The preserved updated paper
was recovered from the author's original Perforce archive.

1. [The basics and the tools](https://www.embedded.com/doing-c-code-unit-testing-on-a-shoestring-part-1-the-basics-and-the-tools)
2. [Code coverage analysis](https://www.embedded.com/doing-c-code-unit-testing-on-a-shoestring-part-2-code-coverage-analysis)
3. [Building a unit test framework](https://www.embedded.com/doing-c-code-unit-testing-on-a-shoestring-part-3-building-a-unit-test-framework)

The author recalls applying the techniques, including Recursive MC/DC, in a
client firmware project circa 2006–2008. The firmware was audited by a
certifying authority; the extent of review of the technique is unknown and
no supporting audit records are available. This is historical context, not
independent validation or evidence of qualification for a safety integrity level.

## Status

Preservation with deferred rehabilitation. The historical implementation and
paper have deliberately not been corrected. The review records known and
suspected limitations, including reproducible instrumentation defects and
unresolved theoretical issues. Some findings remain open to author review.
The supplied examples ran under GCC 14.2 in C99 mode, but successful examples
are not proof of instrumentation correctness, portable C++ support, coverage
completeness or suitability for certification. No active maintenance or support
is promised. Do not rely on this archive alone for safety-related verification.

The archive is intended for research, study and possible future development.
