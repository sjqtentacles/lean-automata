# lean-automata

Verified finite automata library for Lean 4. DFAs, NFAs, and the subset-construction determinization with machine-checked language-preservation proof.

## Theorems

| Theorem | Statement |
|---------|-----------|
| `run_eq_theorem` | Semantic DFA run equals NFA run for all words |
| `det_correct` | Determinization preserves language: `sdfa_lang (toSemanticDFA nfa) w ↔ nfa_lang nfa w` |
| `det_accepts_iff` | `(toSemanticDFA nfa).accepts w = nfa.accepts w` |
| `dfa_run_append` | `run(q, w1++w2) = run(run(q,w1), w2)` |
| `nfa_accepts_nil` | `nfa.accepts [] = nfa.accept nfa.start` |
| `dfa_accepts_split` | DFA accepts split correctly |

## Axiom Cleanliness

All theorems depend only on `[propext]`. No `sorry`, no `native_decide`.

## Building

```bash
lake build
lake exe test
lake exe demo
lake env lean scripts/check_axioms.lean
```

## Module Structure

- `Automata/Defs.lean` — `DFA`, `NFA`, `SemanticDFA`, `toSemanticDFA`, `run_eq`, `determinize_correct`
- `Automata/Spec.lean` — language predicates, `det_preserves_lang` spec
- `Automata/Proofs.lean` — all correctness theorems (zero `sorry`)

## License

MIT
