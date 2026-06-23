import Automata.Defs
import Automata.Spec
import Automata.Proofs

open Automata Automata.Proofs

abbrev A2 := Fin 2
abbrev c0 : A2 := 0
abbrev c1 : A2 := 1

def nfa_contains_01 : NFA 3 2 where
  trans := fun q c =>
    match q.val, c.val with
    | 0, 0 => [0, 1]
    | 0, 1 => [0]
    | 1, 0 => [1]
    | 1, 1 => [2]
    | 2, _ => [2]
    | _, _ => []
  start := 0
  accept := fun q => q == 2

def main : IO Unit := do
  IO.println "=== lean-automata demo ==="
  IO.println ""
  IO.println "NFA: accepts words over {0,1} containing substring '01'"
  IO.println "  States: 0=start, 1=saw0, 2=saw01(accept)"
  IO.println ""
  let cases : List (String × List A2) :=
    [ ("[]",        [])
    , ("[0]",       [c0])
    , ("[1]",       [c1])
    , ("[0,1]",     [c0, c1])
    , ("[1,0]",     [c1, c0])
    , ("[0,0,1]",   [c0, c0, c1])
    , ("[1,1,0,1]", [c1, c1, c0, c1])
    , ("[1,1,1]",   [c1, c1, c1])
    ]
  IO.println "  word        | NFA | det-DFA | equal?"
  IO.println "  ------------|-----|---------|-------"
  let det := toSemanticDFA nfa_contains_01
  for (name, w) in cases do
    let nfa_r := nfa_contains_01.accepts w
    let det_r := det.accepts w
    let eq_r  := nfa_r == det_r
    IO.println s!"  {(name ++ "           ").take 11} | {nfa_r}  | {det_r}       | {eq_r}"
  IO.println ""
  IO.println "Verified theorems (sorry-free, axioms ⊆ {propext}):"
  IO.println "  run_eq_theorem    : semantic DFA run = NFA run (for all words)"
  IO.println "  det_correct       : determinize preserves language (Prop ↔)"
  IO.println "  det_accepts_iff   : det.accepts w = nfa.accepts w (Bool =)"
  IO.println "  dfa_run_append    : run(q, w1++w2) = run(run(q,w1), w2)"
  IO.println "  nfa_accepts_nil   : NFA accepts [] iff start is accepting"
  IO.println "  dfa_accepts_split : DFA accepts w1++w2 correctly"
