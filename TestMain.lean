import Automata.Defs
import Automata.Spec
import Automata.Proofs

open Automata Automata.Proofs

abbrev A2 := Fin 2
abbrev c0 : A2 := 0
abbrev c1 : A2 := 1

-- DFA: accepts words ending in '1'
def dfa_ends_1 : DFA 2 2 where
  trans := fun _ c => c
  start := 0
  accept := fun q => q == 1

-- NFA: accepts words containing "01" as substring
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

def checkEq (desc : String) (a b : String) : IO Unit := do
  if a == b then IO.println s!"PASS  {desc}"
  else
    IO.println s!"FAIL  {desc}: got {a}, expected {b}"
    throw (IO.userError s!"test failed: {desc}")

def showBool (b : Bool) : String := if b then "true" else "false"

def main : IO Unit := do
  -- DFA tests
  checkEq "dfa ends_1 [0,1]"   (showBool (dfa_ends_1.accepts [c0, c1]))   "true"
  checkEq "dfa ends_1 [0,0]"   (showBool (dfa_ends_1.accepts [c0, c0]))   "false"
  checkEq "dfa ends_1 [1,0,1]" (showBool (dfa_ends_1.accepts [c1, c0, c1])) "true"
  checkEq "dfa ends_1 []"      (showBool (dfa_ends_1.accepts []))          "false"
  -- NFA tests
  checkEq "nfa contains01 [0,1]"   (showBool (nfa_contains_01.accepts [c0, c1]))   "true"
  checkEq "nfa contains01 [1,0]"   (showBool (nfa_contains_01.accepts [c1, c0]))   "false"
  checkEq "nfa contains01 [1,0,1]" (showBool (nfa_contains_01.accepts [c1, c0, c1])) "true"
  checkEq "nfa contains01 [1,1,1]" (showBool (nfa_contains_01.accepts [c1, c1, c1])) "false"
  -- Semantic DFA (determinized) tests - should match NFA
  let det := toSemanticDFA nfa_contains_01
  checkEq "det [0,1]"   (showBool (det.accepts [c0, c1]))   "true"
  checkEq "det [1,0]"   (showBool (det.accepts [c1, c0]))   "false"
  checkEq "det [1,0,1]" (showBool (det.accepts [c1, c0, c1])) "true"
  checkEq "det [1,1,1]" (showBool (det.accepts [c1, c1, c1])) "false"
  -- Verify det_accepts_iff theorem computationally
  let w1 : List A2 := [c0, c1, c0, c0, c1]
  let w2 : List A2 := [c1, c1, c0, c1]
  checkEq "det=nfa on w1" (showBool (det.accepts w1)) (showBool (nfa_contains_01.accepts w1))
  checkEq "det=nfa on w2" (showBool (det.accepts w2)) (showBool (nfa_contains_01.accepts w2))
  IO.println "All tests passed."
