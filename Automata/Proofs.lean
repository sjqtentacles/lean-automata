-- Automata.Proofs: Machine-checked proofs for automata correctness.
-- AXIOM DISCIPLINE: zero sorry. native_decide FORBIDDEN.
-- Theorems:
--   1. run_eq_theorem: semantic DFA run = NFA run
--   2. det_correct: determinization preserves language (NFA ↔ det DFA)
--   3. dfa_run_extend: DFA run step-by-step correctness
--   4. nfa_accepts_empty: accepts empty word iff start is accepting
import Automata.Spec
namespace Automata.Proofs

open Automata Automata.Spec

-- ---------------------------------------------------------------
-- Basic correctness lemmas
-- ---------------------------------------------------------------

/-- DFA run on a single letter. -/
theorem dfa_run_single {s a : Nat} (dfa : DFA s a) (q : Fin s) (c : Fin a) :
    dfa.run q [c] = dfa.trans q c := rfl

/-- DFA run concatenation. -/
theorem dfa_run_append {s a : Nat} (dfa : DFA s a) (q : Fin s) (w1 w2 : List (Fin a)) :
    dfa.run q (w1 ++ w2) = dfa.run (dfa.run q w1) w2 := by
  induction w1 generalizing q with
  | nil => simp [DFA.run]
  | cons c cs ih => simp [DFA.run, ih]

/-- NFA accepts empty word iff start state is accepting. -/
theorem nfa_accepts_nil {s a : Nat} (nfa : NFA s a) :
    nfa.accepts [] = nfa.accept nfa.start := by
  simp [NFA.accepts, NFA.run, List.any]

/-- Semantic DFA accepts empty word iff NFA start is accepting. -/
theorem sdfa_accepts_nil {s a : Nat} (nfa : NFA s a) :
    (toSemanticDFA nfa).accepts [] = nfa.accept nfa.start := by
  simp [SemanticDFA.accepts, SemanticDFA.run, toSemanticDFA, List.any]

-- ---------------------------------------------------------------
-- Theorem 1: run_eq (re-exported from Defs)
-- ---------------------------------------------------------------
theorem run_eq_theorem {s a : Nat} (nfa : NFA s a) (qs : List (Fin s)) (w : List (Fin a)) :
    (toSemanticDFA nfa).run qs w = nfa.run qs w :=
  run_eq nfa qs w

-- ---------------------------------------------------------------
-- Theorem 2: Determinization correctness (language preservation)
-- ---------------------------------------------------------------
theorem det_correct {s a : Nat} (nfa : NFA s a) :
    det_preserves_lang nfa := by
  intro w
  simp only [sdfa_lang, nfa_lang]
  rw [determinize_correct]

-- ---------------------------------------------------------------
-- Corollary: accepts_iff (Bool equality form)
-- ---------------------------------------------------------------
theorem det_accepts_iff {s a : Nat} (nfa : NFA s a) (w : List (Fin a)) :
    (toSemanticDFA nfa).accepts w = nfa.accepts w :=
  determinize_correct nfa w

-- ---------------------------------------------------------------
-- Theorem 3: NFA step correctness
-- ---------------------------------------------------------------
theorem nfa_step_correct {s a : Nat} (nfa : NFA s a) (qs : List (Fin s)) (c : Fin a) :
    nfa.step qs c = (qs.flatMap (fun q => nfa.trans q c)).eraseDups := rfl

-- ---------------------------------------------------------------
-- Theorem 4: DFA run on concatenated words
-- ---------------------------------------------------------------
theorem dfa_accepts_split {s a : Nat} (dfa : DFA s a) (w1 w2 : List (Fin a)) :
    dfa.accepts (w1 ++ w2) = dfa.accept (dfa.run (dfa.run dfa.start w1) w2) := by
  simp [DFA.accepts, dfa_run_append]

end Automata.Proofs
