import Automata.Defs

open Automata

-- Alphabet: Fin 2 = {0, 1}
abbrev A2 := Fin 2
abbrev c0 : A2 := 0
abbrev c1 : A2 := 1

-- DFA: accepts words ending in '1' over {0, 1}
-- States: 0 = "last was 0 / start", 1 = "last was 1"
def dfa_ends_1 : DFA 2 2 where
  trans := fun q c => c  -- new state = last character!
  start := 0
  accept := fun q => q == 1

-- NFA: accepts words containing "01" as substring
-- States: 0 = start, 1 = saw '0', 2 = saw '01' (accepting)
-- (3 states, accept state 2)
def nfa_contains_01 : NFA 3 2 where
  trans := fun q c =>
    match q.val, c.val with
    | 0, 0 => [0, 1]  -- stay or move to state 1
    | 0, 1 => [0]     -- stay
    | 1, 0 => [1]     -- stay at "saw 0"
    | 1, 1 => [2]     -- move to accepting
    | 2, _ => [2]     -- stay accepting
    | _, _ => []
  start := 0
  accept := fun q => q == 2

-- Test DFA
#eval dfa_ends_1.accepts [c0, c1]        -- true: ends in 1
#eval dfa_ends_1.accepts [c0, c0]        -- false: ends in 0
#eval dfa_ends_1.accepts [c1, c0, c1]    -- true
#eval dfa_ends_1.accepts []              -- false

-- Test NFA
#eval nfa_contains_01.accepts [c0, c1]       -- true
#eval nfa_contains_01.accepts [c1, c0]       -- false
#eval nfa_contains_01.accepts [c1, c0, c1]   -- true
#eval nfa_contains_01.accepts [c1, c1, c1]   -- false

-- Test semantic DFA (determinized)
#eval (toSemanticDFA nfa_contains_01).accepts [c0, c1]      -- true
#eval (toSemanticDFA nfa_contains_01).accepts [c1, c0]      -- false
#eval (toSemanticDFA nfa_contains_01).accepts [c1, c0, c1]  -- true
