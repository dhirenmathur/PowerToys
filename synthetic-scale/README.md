# Synthetic Scale Mirror

This tree contains a manifest-driven synthetic corpus used to stress indexing
and navigation over a large multi-language Windows-oriented codebase.

The generator is intentionally isolated from the main PowerToys build. It
creates pack manifests, template contracts, suite-local synthetic projects, and
validation reports under these stable subtrees:

- `manifests/`
- `templates/`
- `suites/`

## Usage

Bootstrap manifests and generate the full corpus:

```bash
python3 synthetic-scale/generate_corpus.py all
```

Generate a smaller smoke-test slice:

```bash
python3 synthetic-scale/generate_corpus.py all --sample
```

Refresh only manifests and contracts:

```bash
python3 synthetic-scale/generate_corpus.py bootstrap
```

Refresh the validation report for an already-generated corpus:

```bash
python3 synthetic-scale/generate_corpus.py validate
```

## Output

- `manifests/contracts/`: JSON schema-like contracts for corpus inputs and
  validation outputs.
- `manifests/suites/`: suite manifests.
- `manifests/packs/`: one `PackManifest` per synthetic pack.
- `manifests/ValidationReport.json`: post-generation summary with counts,
  budgets, and sample benchmark references.
- `templates/`: locked archetype template specs used by the generator.
- `suites/`: generated synthetic source tree.

The generated code emphasizes semantic repetition and cross-language references:
shared type names in different namespaces, inheritance trees, partial classes,
generic abstractions, XAML/code-behind pairs, C/C++ runtime layers, COM-style
IDL definitions, project/import graphs, and config artifacts that reference
concrete generated types.
