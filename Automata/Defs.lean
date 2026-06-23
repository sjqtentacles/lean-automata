-- Automata.Defs: DFAs, NFAs, language acceptance, and determinization.
--
-- We work with alphabet letters represented as Fin n_alpha and
-- states as Fin n_states. The core theorem is:
--   determinize_correct: toSemanticDFA nfa accepts w iff nfa accepts w
namespace Automata

/-- A Deterministic Finite Automaton. -/
structure DFA (n_states n_alpha : Nat) where
  trans   : Fin n_states -> Fin n_alpha -> Fin n_states
  start   : Fin n_states
  accept  : Fin n_states -> Bool

/-- A Non-deterministic Finite Automaton (no epsilon transitions). -/
structure NFA (n_states n_alpha : Nat) where
  trans   : Fin n_states -> Fin n_alpha -> List (Fin n_states)
  start   : Fin n_states
  accept  : Fin n_states -> Bool

/-- Run a DFA on a word from state q; return final state. -/
def DFA.run {s a : Nat} (dfa : DFA s a) (q : Fin s) : List (Fin a) -> Fin s
  | []      => q
  | c :: cs => DFA.run dfa (dfa.trans q c) cs

/-- DFA acceptance. -/
def DFA.accepts {s a : Nat} (dfa : DFA s a) (w : List (Fin a)) : Bool :=
  dfa.accept (dfa.run dfa.start w)

/-- NFA: compute one-step image of a set of states under letter c. -/
def NFA.step {s a : Nat} (nfa : NFA s a) (states : List (Fin s)) (c : Fin a) : List (Fin s) :=
  (states.flatMap (fun q => nfa.trans q c)).eraseDups

/-- Run NFA on a word from a set of states; return set of reachable states. -/
def NFA.run {s a : Nat} (nfa : NFA s a) (qs : List (Fin s)) : List (Fin a) -> List (Fin s)
  | []      => qs
  | c :: cs => NFA.run nfa (nfa.step qs c) cs

/-- NFA acceptance: any reachable state is accepting. -/
def NFA.accepts {s a : Nat} (nfa : NFA s a) (w : List (Fin a)) : Bool :=
  (nfa.run [nfa.start] w).any nfa.accept

-- ---------------------------------------------------------------
-- Semantic subset-construction DFA
-- States are `List (Fin n_states)` (subsets of NFA states).
-- ---------------------------------------------------------------

/-- A "semantic" DFA whose state type is `List (Fin n_states)`. -/
structure SemanticDFA (n_states n_alpha : Nat) where
  trans  : List (Fin n_states) -> Fin n_alpha -> List (Fin n_states)
  start  : List (Fin n_states)
  accept : List (Fin n_states) -> Bool

/-- Convert NFA to semantic DFA via subset construction. -/
def toSemanticDFA {s a : Nat} (nfa : NFA s a) : SemanticDFA s a :=
  { trans  := nfa.step
    start  := [nfa.start]
    accept := fun qs => qs.any nfa.accept }

/-- Run a semantic DFA from a set of states. -/
def SemanticDFA.run {s a : Nat} (dfa : SemanticDFA s a) (qs : List (Fin s)) :
    List (Fin a) -> List (Fin s)
  | []      => qs
  | c :: cs => SemanticDFA.run dfa (dfa.trans qs c) cs

/-- Semantic DFA acceptance. -/
def SemanticDFA.accepts {s a : Nat} (dfa : SemanticDFA s a) (w : List (Fin a)) : Bool :=
  dfa.accept (dfa.run dfa.start w)

-- ---------------------------------------------------------------
-- Key theorem: determinize_correct
-- ---------------------------------------------------------------

/-- Core lemma: semantic DFA run from any starting set equals NFA run. -/
theorem run_eq {s a : Nat} (nfa : NFA s a) (qs : List (Fin s)) (w : List (Fin a)) :
    (toSemanticDFA nfa).run qs w = nfa.run qs w := by
  induction w generalizing qs with
  | nil => simp [SemanticDFA.run, NFA.run]
  | cons c cs ih =>
    simp only [SemanticDFA.run, NFA.run, toSemanticDFA]
    exact ih (nfa.step qs c)

/-- The determinized DFA accepts exactly the words accepted by the NFA. -/
theorem determinize_correct {s a : Nat} (nfa : NFA s a) (w : List (Fin a)) :
    (toSemanticDFA nfa).accepts w = nfa.accepts w := by
  simp only [SemanticDFA.accepts, NFA.accepts, toSemanticDFA]
  congr 1
  exact run_eq nfa [nfa.start] w

end Automata
