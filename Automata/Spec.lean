-- Automata.Spec: Specification predicates for automata correctness.
-- Headline theorems:
--   1. determinize_correct: NFA and determinized DFA accept the same language
--   2. run_eq: semantic DFA run equals NFA run
import Automata.Defs
namespace Automata.Spec

open Automata

/-- The language of an NFA: set of accepted words. -/
def nfa_lang {s a : Nat} (nfa : NFA s a) : List (Fin a) -> Prop :=
  fun w => (nfa.accepts w) = true

/-- The language of a semantic DFA. -/
def sdfa_lang {s a : Nat} (dfa : SemanticDFA s a) : List (Fin a) -> Prop :=
  fun w => (dfa.accepts w) = true

/-- Language preservation under determinization. -/
def det_preserves_lang {s a : Nat} (nfa : NFA s a) : Prop :=
  forall (w : List (Fin a)),
    sdfa_lang (toSemanticDFA nfa) w ↔ nfa_lang nfa w

end Automata.Spec
