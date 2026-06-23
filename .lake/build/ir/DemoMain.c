// Lean compiler output
// Module: DemoMain
// Imports: public import Init public meta import Init public import Automata.Defs public import Automata.Spec public import Automata.Proofs
#include <lean/lean.h>
#if defined(__clang__)
#pragma clang diagnostic ignored "-Wunused-parameter"
#pragma clang diagnostic ignored "-Wunused-label"
#elif defined(__GNUC__) && !defined(__CLANG__)
#pragma GCC diagnostic ignored "-Wunused-parameter"
#pragma GCC diagnostic ignored "-Wunused-label"
#pragma GCC diagnostic ignored "-Wunused-but-set-variable"
#endif
#ifdef __cplusplus
extern "C" {
#endif
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lp_lean_x2dautomata_Automata_toSemanticDFA(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lp_lean_x2dautomata_Automata_NFA_accepts___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_nextn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
static lean_once_cell_t lp_lean_x2dautomata_c0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_c0___closed__0;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_c0;
static lean_once_cell_t lp_lean_x2dautomata_c1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_c1___closed__0;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_c1;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dautomata_nfa__contains__01___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dautomata_nfa__contains__01___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dautomata_nfa__contains__01___lam__0___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1))} };
static const lean_object* lp_lean_x2dautomata_nfa__contains__01___closed__0 = (const lean_object*)&lp_lean_x2dautomata_nfa__contains__01___closed__0_value;
static const lean_closure_object lp_lean_x2dautomata_nfa__contains__01___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dautomata_nfa__contains__01___lam__1___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1)),((lean_object*)(((size_t)(3) << 1) | 1))} };
static const lean_object* lp_lean_x2dautomata_nfa__contains__01___closed__1 = (const lean_object*)&lp_lean_x2dautomata_nfa__contains__01___closed__1_value;
static lean_once_cell_t lp_lean_x2dautomata_nfa__contains__01___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_nfa__contains__01___closed__2;
static lean_once_cell_t lp_lean_x2dautomata_nfa__contains__01___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_nfa__contains__01___closed__3;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00main_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00main_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "       | "};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__1 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__1_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "  | "};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__4 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__4_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "  "};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__5 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__5_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "           "};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__6 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__6_value;
static const lean_string_object lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " | "};
static const lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__7 = (const lean_object*)&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__7_value;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dautomata_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "=== lean-automata demo ==="};
static const lean_object* lp_lean_x2dautomata_main___closed__0 = (const lean_object*)&lp_lean_x2dautomata_main___closed__0_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* lp_lean_x2dautomata_main___closed__1 = (const lean_object*)&lp_lean_x2dautomata_main___closed__1_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "NFA: accepts words over {0,1} containing substring '01'"};
static const lean_object* lp_lean_x2dautomata_main___closed__2 = (const lean_object*)&lp_lean_x2dautomata_main___closed__2_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  States: 0=start, 1=saw0, 2=saw01(accept)"};
static const lean_object* lp_lean_x2dautomata_main___closed__3 = (const lean_object*)&lp_lean_x2dautomata_main___closed__3_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* lp_lean_x2dautomata_main___closed__4 = (const lean_object*)&lp_lean_x2dautomata_main___closed__4_value;
static const lean_ctor_object lp_lean_x2dautomata_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&lp_lean_x2dautomata_main___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* lp_lean_x2dautomata_main___closed__5 = (const lean_object*)&lp_lean_x2dautomata_main___closed__5_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "[0]"};
static const lean_object* lp_lean_x2dautomata_main___closed__6 = (const lean_object*)&lp_lean_x2dautomata_main___closed__6_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__7;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__8;
static const lean_string_object lp_lean_x2dautomata_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "[1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__9 = (const lean_object*)&lp_lean_x2dautomata_main___closed__9_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__10;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__11;
static const lean_string_object lp_lean_x2dautomata_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "[0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__12 = (const lean_object*)&lp_lean_x2dautomata_main___closed__12_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__13;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__14;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__15;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__16;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__17;
static const lean_string_object lp_lean_x2dautomata_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "  word        | NFA | det-DFA | equal\?"};
static const lean_object* lp_lean_x2dautomata_main___closed__18 = (const lean_object*)&lp_lean_x2dautomata_main___closed__18_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "  ------------|-----|---------|-------"};
static const lean_object* lp_lean_x2dautomata_main___closed__19 = (const lean_object*)&lp_lean_x2dautomata_main___closed__19_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__20;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__21;
static const lean_string_object lp_lean_x2dautomata_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "[1,0]"};
static const lean_object* lp_lean_x2dautomata_main___closed__22 = (const lean_object*)&lp_lean_x2dautomata_main___closed__22_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__23;
static const lean_string_object lp_lean_x2dautomata_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "[0,0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__24 = (const lean_object*)&lp_lean_x2dautomata_main___closed__24_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__25;
static const lean_string_object lp_lean_x2dautomata_main___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "[1,1,0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__26 = (const lean_object*)&lp_lean_x2dautomata_main___closed__26_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__27;
static const lean_string_object lp_lean_x2dautomata_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "[1,1,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__28 = (const lean_object*)&lp_lean_x2dautomata_main___closed__28_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__29;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__30;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__31;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__32;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__33;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__34;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__35;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__36;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__37;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__38;
static const lean_string_object lp_lean_x2dautomata_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 51, .m_data = "Verified theorems (sorry-free, axioms ⊆ {propext}):"};
static const lean_object* lp_lean_x2dautomata_main___closed__39 = (const lean_object*)&lp_lean_x2dautomata_main___closed__39_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "  run_eq_theorem    : semantic DFA run = NFA run (for all words)"};
static const lean_object* lp_lean_x2dautomata_main___closed__40 = (const lean_object*)&lp_lean_x2dautomata_main___closed__40_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 61, .m_data = "  det_correct       : determinize preserves language (Prop ↔)"};
static const lean_object* lp_lean_x2dautomata_main___closed__41 = (const lean_object*)&lp_lean_x2dautomata_main___closed__41_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 61, .m_capacity = 61, .m_length = 60, .m_data = "  det_accepts_iff   : det.accepts w = nfa.accepts w (Bool =)"};
static const lean_object* lp_lean_x2dautomata_main___closed__42 = (const lean_object*)&lp_lean_x2dautomata_main___closed__42_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "  dfa_run_append    : run(q, w1++w2) = run(run(q,w1), w2)"};
static const lean_object* lp_lean_x2dautomata_main___closed__43 = (const lean_object*)&lp_lean_x2dautomata_main___closed__43_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "  nfa_accepts_nil   : NFA accepts [] iff start is accepting"};
static const lean_object* lp_lean_x2dautomata_main___closed__44 = (const lean_object*)&lp_lean_x2dautomata_main___closed__44_value;
static const lean_string_object lp_lean_x2dautomata_main___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "  dfa_accepts_split : DFA accepts w1++w2 correctly"};
static const lean_object* lp_lean_x2dautomata_main___closed__45 = (const lean_object*)&lp_lean_x2dautomata_main___closed__45_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dautomata_main___boxed(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_lp_lean_x2dautomata_c0___closed__0(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_unsigned_to_nat(2u);
v___x_2_ = lean_unsigned_to_nat(0u);
v___x_3_ = lean_nat_mod(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_lp_lean_x2dautomata_c0(void){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
return v___x_4_;
}
}
static lean_object* _init_lp_lean_x2dautomata_c1___closed__0(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_5_ = lean_unsigned_to_nat(2u);
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = lean_nat_mod(v___x_6_, v___x_5_);
return v___x_7_;
}
}
static lean_object* _init_lp_lean_x2dautomata_c1(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
return v___x_8_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0(lean_object* v___x_9_, lean_object* v___x_10_, lean_object* v_q_11_, lean_object* v_c_12_){
_start:
{
lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_13_ = lean_unsigned_to_nat(0u);
v___x_14_ = lean_nat_dec_eq(v_q_11_, v___x_13_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; uint8_t v___x_16_; 
v___x_15_ = lean_unsigned_to_nat(1u);
v___x_16_ = lean_nat_dec_eq(v_q_11_, v___x_15_);
if (v___x_16_ == 0)
{
uint8_t v___x_17_; 
v___x_17_ = lean_nat_dec_eq(v_q_11_, v___x_9_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; 
v___x_18_ = lean_box(0);
return v___x_18_;
}
else
{
lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_19_ = lean_nat_mod(v___x_9_, v___x_10_);
v___x_20_ = lean_box(0);
v___x_21_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_21_, 0, v___x_19_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
return v___x_21_;
}
}
else
{
uint8_t v___x_22_; 
v___x_22_ = lean_nat_dec_eq(v_c_12_, v___x_13_);
if (v___x_22_ == 0)
{
uint8_t v___x_23_; 
v___x_23_ = lean_nat_dec_eq(v_c_12_, v___x_15_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; 
v___x_24_ = lean_box(0);
return v___x_24_;
}
else
{
lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_25_ = lean_nat_mod(v___x_9_, v___x_10_);
v___x_26_ = lean_box(0);
v___x_27_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
return v___x_27_;
}
}
else
{
lean_object* v___x_28_; lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_28_ = lean_nat_mod(v___x_15_, v___x_10_);
v___x_29_ = lean_box(0);
v___x_30_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_28_);
lean_ctor_set(v___x_30_, 1, v___x_29_);
return v___x_30_;
}
}
}
else
{
uint8_t v___x_31_; 
v___x_31_ = lean_nat_dec_eq(v_c_12_, v___x_13_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; uint8_t v___x_33_; 
v___x_32_ = lean_unsigned_to_nat(1u);
v___x_33_ = lean_nat_dec_eq(v_c_12_, v___x_32_);
if (v___x_33_ == 0)
{
lean_object* v___x_34_; 
v___x_34_ = lean_box(0);
return v___x_34_;
}
else
{
lean_object* v___x_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v___x_35_ = lean_nat_mod(v___x_13_, v___x_10_);
v___x_36_ = lean_box(0);
v___x_37_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_37_, 0, v___x_35_);
lean_ctor_set(v___x_37_, 1, v___x_36_);
return v___x_37_;
}
}
else
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_38_ = lean_nat_mod(v___x_13_, v___x_10_);
v___x_39_ = lean_unsigned_to_nat(1u);
v___x_40_ = lean_nat_mod(v___x_39_, v___x_10_);
v___x_41_ = lean_box(0);
v___x_42_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_42_, 0, v___x_40_);
lean_ctor_set(v___x_42_, 1, v___x_41_);
v___x_43_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_38_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
return v___x_43_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0___boxed(lean_object* v___x_44_, lean_object* v___x_45_, lean_object* v_q_46_, lean_object* v_c_47_){
_start:
{
lean_object* v_res_48_; 
v_res_48_ = lp_lean_x2dautomata_nfa__contains__01___lam__0(v___x_44_, v___x_45_, v_q_46_, v_c_47_);
lean_dec(v_c_47_);
lean_dec(v_q_46_);
lean_dec(v___x_45_);
lean_dec(v___x_44_);
return v_res_48_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dautomata_nfa__contains__01___lam__1(lean_object* v___x_49_, lean_object* v___x_50_, lean_object* v_q_51_){
_start:
{
lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_52_ = lean_nat_mod(v___x_49_, v___x_50_);
v___x_53_ = lean_nat_dec_eq(v_q_51_, v___x_52_);
lean_dec(v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__1___boxed(lean_object* v___x_54_, lean_object* v___x_55_, lean_object* v_q_56_){
_start:
{
uint8_t v_res_57_; lean_object* v_r_58_; 
v_res_57_ = lp_lean_x2dautomata_nfa__contains__01___lam__1(v___x_54_, v___x_55_, v_q_56_);
lean_dec(v_q_56_);
lean_dec(v___x_55_);
lean_dec(v___x_54_);
v_r_58_ = lean_box(v_res_57_);
return v_r_58_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01___closed__2(void){
_start:
{
lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_65_ = lean_unsigned_to_nat(3u);
v___x_66_ = lean_unsigned_to_nat(0u);
v___x_67_ = lean_nat_mod(v___x_66_, v___x_65_);
return v___x_67_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01___closed__3(void){
_start:
{
lean_object* v___f_68_; lean_object* v___x_69_; lean_object* v___f_70_; lean_object* v___x_71_; 
v___f_68_ = ((lean_object*)(lp_lean_x2dautomata_nfa__contains__01___closed__1));
v___x_69_ = lean_obj_once(&lp_lean_x2dautomata_nfa__contains__01___closed__2, &lp_lean_x2dautomata_nfa__contains__01___closed__2_once, _init_lp_lean_x2dautomata_nfa__contains__01___closed__2);
v___f_70_ = ((lean_object*)(lp_lean_x2dautomata_nfa__contains__01___closed__0));
v___x_71_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_71_, 0, v___f_70_);
lean_ctor_set(v___x_71_, 1, v___x_69_);
lean_ctor_set(v___x_71_, 2, v___f_68_);
return v___x_71_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01(void){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = lean_obj_once(&lp_lean_x2dautomata_nfa__contains__01___closed__3, &lp_lean_x2dautomata_nfa__contains__01___closed__3_once, _init_lp_lean_x2dautomata_nfa__contains__01___closed__3);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0(lean_object* v_s_73_){
_start:
{
lean_object* v___x_75_; lean_object* v_putStr_76_; lean_object* v___x_77_; 
v___x_75_ = lean_get_stdout();
v_putStr_76_ = lean_ctor_get(v___x_75_, 4);
lean_inc_ref(v_putStr_76_);
lean_dec_ref(v___x_75_);
v___x_77_ = lean_apply_2(v_putStr_76_, v_s_73_, lean_box(0));
return v___x_77_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0___boxed(lean_object* v_s_78_, lean_object* v_a_79_){
_start:
{
lean_object* v_res_80_; 
v_res_80_ = lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v_s_78_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00main_spec__0(lean_object* v_s_81_){
_start:
{
uint32_t v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v___x_83_ = 10;
v___x_84_ = lean_string_push(v_s_81_, v___x_83_);
v___x_85_ = lp_lean_x2dautomata_IO_print___at___00IO_println___at___00main_spec__0_spec__0(v___x_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00main_spec__0___boxed(lean_object* v_s_86_, lean_object* v_a_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v_s_86_);
return v_res_88_;
}
}
static lean_object* _init_lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_89_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_90_ = lean_unsigned_to_nat(2u);
v___x_91_ = lean_unsigned_to_nat(3u);
v___x_92_ = lp_lean_x2dautomata_Automata_toSemanticDFA(v___x_91_, v___x_90_, v___x_89_);
return v___x_92_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg(lean_object* v_as_x27_100_, lean_object* v_b_101_){
_start:
{
if (lean_obj_tag(v_as_x27_100_) == 0)
{
lean_object* v___x_103_; 
v___x_103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_103_, 0, v_b_101_);
return v___x_103_;
}
else
{
lean_object* v_head_104_; lean_object* v_tail_105_; lean_object* v_fst_106_; lean_object* v_snd_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___y_113_; lean_object* v___y_114_; lean_object* v___y_119_; uint8_t v___y_120_; lean_object* v___y_121_; uint8_t v___x_127_; uint8_t v___x_128_; lean_object* v___y_130_; uint8_t v___y_131_; lean_object* v___y_132_; uint8_t v___y_139_; 
v_head_104_ = lean_ctor_get(v_as_x27_100_, 0);
v_tail_105_ = lean_ctor_get(v_as_x27_100_, 1);
v_fst_106_ = lean_ctor_get(v_head_104_, 0);
v_snd_107_ = lean_ctor_get(v_head_104_, 1);
v___x_108_ = lean_unsigned_to_nat(3u);
v___x_109_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_110_ = lean_obj_once(&lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0, &lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0_once, _init_lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0);
v___x_111_ = lean_box(0);
lean_inc_n(v_snd_107_, 2);
v___x_127_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_108_, v___x_109_, v_snd_107_);
v___x_128_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_110_, v_snd_107_);
if (v___x_127_ == 0)
{
if (v___x_128_ == 0)
{
uint8_t v___x_155_; 
v___x_155_ = 1;
v___y_139_ = v___x_155_;
goto v___jp_138_;
}
else
{
v___y_139_ = v___x_127_;
goto v___jp_138_;
}
}
else
{
v___y_139_ = v___x_128_;
goto v___jp_138_;
}
v___jp_112_:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_string_append(v___y_113_, v___y_114_);
v___x_116_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_115_);
if (lean_obj_tag(v___x_116_) == 0)
{
lean_dec_ref_known(v___x_116_, 1);
v_as_x27_100_ = v_tail_105_;
v_b_101_ = v___x_111_;
goto _start;
}
else
{
return v___x_116_;
}
}
v___jp_118_:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_122_ = lean_string_append(v___y_119_, v___y_121_);
v___x_123_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__1));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
if (v___y_120_ == 0)
{
lean_object* v___x_125_; 
v___x_125_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2));
v___y_113_ = v___x_124_;
v___y_114_ = v___x_125_;
goto v___jp_112_;
}
else
{
lean_object* v___x_126_; 
v___x_126_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3));
v___y_113_ = v___x_124_;
v___y_114_ = v___x_126_;
goto v___jp_112_;
}
}
v___jp_129_:
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_133_ = lean_string_append(v___y_130_, v___y_132_);
v___x_134_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__4));
v___x_135_ = lean_string_append(v___x_133_, v___x_134_);
if (v___x_128_ == 0)
{
lean_object* v___x_136_; 
v___x_136_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2));
v___y_119_ = v___x_135_;
v___y_120_ = v___y_131_;
v___y_121_ = v___x_136_;
goto v___jp_118_;
}
else
{
lean_object* v___x_137_; 
v___x_137_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3));
v___y_119_ = v___x_135_;
v___y_120_ = v___y_131_;
v___y_121_ = v___x_137_;
goto v___jp_118_;
}
}
v___jp_138_:
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_152_; 
v___x_140_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__5));
v___x_141_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__6));
lean_inc(v_fst_106_);
v___x_142_ = lean_string_append(v_fst_106_, v___x_141_);
v___x_143_ = lean_unsigned_to_nat(11u);
v___x_144_ = lean_unsigned_to_nat(0u);
v___x_145_ = lean_string_utf8_byte_size(v___x_142_);
lean_inc_ref(v___x_142_);
v___x_146_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_146_, 0, v___x_142_);
lean_ctor_set(v___x_146_, 1, v___x_144_);
lean_ctor_set(v___x_146_, 2, v___x_145_);
v___x_147_ = l_String_Slice_Pos_nextn(v___x_146_, v___x_144_, v___x_143_);
lean_dec_ref_known(v___x_146_, 3);
v___x_148_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_148_, 0, v___x_142_);
lean_ctor_set(v___x_148_, 1, v___x_144_);
lean_ctor_set(v___x_148_, 2, v___x_147_);
v___x_149_ = l_String_Slice_toString(v___x_148_);
lean_dec_ref_known(v___x_148_, 3);
v___x_150_ = lean_string_append(v___x_140_, v___x_149_);
lean_dec_ref(v___x_149_);
v___x_151_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__7));
v___x_152_ = lean_string_append(v___x_150_, v___x_151_);
if (v___x_127_ == 0)
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__2));
v___y_130_ = v___x_152_;
v___y_131_ = v___y_139_;
v___y_132_ = v___x_153_;
goto v___jp_129_;
}
else
{
lean_object* v___x_154_; 
v___x_154_ = ((lean_object*)(lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__3));
v___y_130_ = v___x_152_;
v___y_131_ = v___y_139_;
v___y_132_ = v___x_154_;
goto v___jp_129_;
}
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg___boxed(lean_object* v_as_x27_156_, lean_object* v_b_157_, lean_object* v___y_158_){
_start:
{
lean_object* v_res_159_; 
v_res_159_ = lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg(v_as_x27_156_, v_b_157_);
lean_dec(v_as_x27_156_);
return v_res_159_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__7(void){
_start:
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v___x_169_ = lean_box(0);
v___x_170_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_171_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_171_, 0, v___x_170_);
lean_ctor_set(v___x_171_, 1, v___x_169_);
return v___x_171_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__8(void){
_start:
{
lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_172_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__7, &lp_lean_x2dautomata_main___closed__7_once, _init_lp_lean_x2dautomata_main___closed__7);
v___x_173_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__6));
v___x_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
lean_ctor_set(v___x_174_, 1, v___x_172_);
return v___x_174_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__10(void){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_176_ = lean_box(0);
v___x_177_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_178_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_177_);
lean_ctor_set(v___x_178_, 1, v___x_176_);
return v___x_178_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__11(void){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_179_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__10, &lp_lean_x2dautomata_main___closed__10_once, _init_lp_lean_x2dautomata_main___closed__10);
v___x_180_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__9));
v___x_181_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_181_, 0, v___x_180_);
lean_ctor_set(v___x_181_, 1, v___x_179_);
return v___x_181_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__13(void){
_start:
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v___x_183_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__10, &lp_lean_x2dautomata_main___closed__10_once, _init_lp_lean_x2dautomata_main___closed__10);
v___x_184_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_185_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_184_);
lean_ctor_set(v___x_185_, 1, v___x_183_);
return v___x_185_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__14(void){
_start:
{
lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_186_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__13, &lp_lean_x2dautomata_main___closed__13_once, _init_lp_lean_x2dautomata_main___closed__13);
v___x_187_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__12));
v___x_188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
lean_ctor_set(v___x_188_, 1, v___x_186_);
return v___x_188_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__15(void){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; 
v___x_189_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__7, &lp_lean_x2dautomata_main___closed__7_once, _init_lp_lean_x2dautomata_main___closed__7);
v___x_190_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_191_, 0, v___x_190_);
lean_ctor_set(v___x_191_, 1, v___x_189_);
return v___x_191_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__16(void){
_start:
{
lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_192_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__13, &lp_lean_x2dautomata_main___closed__13_once, _init_lp_lean_x2dautomata_main___closed__13);
v___x_193_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_194_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_193_);
lean_ctor_set(v___x_194_, 1, v___x_192_);
return v___x_194_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__17(void){
_start:
{
lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_195_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__13, &lp_lean_x2dautomata_main___closed__13_once, _init_lp_lean_x2dautomata_main___closed__13);
v___x_196_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_197_, 0, v___x_196_);
lean_ctor_set(v___x_197_, 1, v___x_195_);
return v___x_197_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__20(void){
_start:
{
lean_object* v___x_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___x_200_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__17, &lp_lean_x2dautomata_main___closed__17_once, _init_lp_lean_x2dautomata_main___closed__17);
v___x_201_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_202_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_201_);
lean_ctor_set(v___x_202_, 1, v___x_200_);
return v___x_202_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__21(void){
_start:
{
lean_object* v___x_203_; lean_object* v___x_204_; lean_object* v___x_205_; 
v___x_203_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__10, &lp_lean_x2dautomata_main___closed__10_once, _init_lp_lean_x2dautomata_main___closed__10);
v___x_204_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_205_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
lean_ctor_set(v___x_205_, 1, v___x_203_);
return v___x_205_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__23(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_207_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__15, &lp_lean_x2dautomata_main___closed__15_once, _init_lp_lean_x2dautomata_main___closed__15);
v___x_208_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__22));
v___x_209_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_209_, 0, v___x_208_);
lean_ctor_set(v___x_209_, 1, v___x_207_);
return v___x_209_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__25(void){
_start:
{
lean_object* v___x_211_; lean_object* v___x_212_; lean_object* v___x_213_; 
v___x_211_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__16, &lp_lean_x2dautomata_main___closed__16_once, _init_lp_lean_x2dautomata_main___closed__16);
v___x_212_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__24));
v___x_213_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
lean_ctor_set(v___x_213_, 1, v___x_211_);
return v___x_213_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__27(void){
_start:
{
lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; 
v___x_215_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__20, &lp_lean_x2dautomata_main___closed__20_once, _init_lp_lean_x2dautomata_main___closed__20);
v___x_216_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__26));
v___x_217_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_217_, 0, v___x_216_);
lean_ctor_set(v___x_217_, 1, v___x_215_);
return v___x_217_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__29(void){
_start:
{
lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
v___x_219_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__21, &lp_lean_x2dautomata_main___closed__21_once, _init_lp_lean_x2dautomata_main___closed__21);
v___x_220_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_221_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_221_, 0, v___x_220_);
lean_ctor_set(v___x_221_, 1, v___x_219_);
return v___x_221_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__30(void){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_222_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__29, &lp_lean_x2dautomata_main___closed__29_once, _init_lp_lean_x2dautomata_main___closed__29);
v___x_223_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__28));
v___x_224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
lean_ctor_set(v___x_224_, 1, v___x_222_);
return v___x_224_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__31(void){
_start:
{
lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; 
v___x_225_ = lean_box(0);
v___x_226_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__30, &lp_lean_x2dautomata_main___closed__30_once, _init_lp_lean_x2dautomata_main___closed__30);
v___x_227_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
lean_ctor_set(v___x_227_, 1, v___x_225_);
return v___x_227_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__32(void){
_start:
{
lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; 
v___x_228_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__31, &lp_lean_x2dautomata_main___closed__31_once, _init_lp_lean_x2dautomata_main___closed__31);
v___x_229_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__27, &lp_lean_x2dautomata_main___closed__27_once, _init_lp_lean_x2dautomata_main___closed__27);
v___x_230_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_230_, 0, v___x_229_);
lean_ctor_set(v___x_230_, 1, v___x_228_);
return v___x_230_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__33(void){
_start:
{
lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_231_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_232_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__25, &lp_lean_x2dautomata_main___closed__25_once, _init_lp_lean_x2dautomata_main___closed__25);
v___x_233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_233_, 0, v___x_232_);
lean_ctor_set(v___x_233_, 1, v___x_231_);
return v___x_233_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__34(void){
_start:
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_234_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__33, &lp_lean_x2dautomata_main___closed__33_once, _init_lp_lean_x2dautomata_main___closed__33);
v___x_235_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__23, &lp_lean_x2dautomata_main___closed__23_once, _init_lp_lean_x2dautomata_main___closed__23);
v___x_236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
lean_ctor_set(v___x_236_, 1, v___x_234_);
return v___x_236_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__35(void){
_start:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_237_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__34, &lp_lean_x2dautomata_main___closed__34_once, _init_lp_lean_x2dautomata_main___closed__34);
v___x_238_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__14, &lp_lean_x2dautomata_main___closed__14_once, _init_lp_lean_x2dautomata_main___closed__14);
v___x_239_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
lean_ctor_set(v___x_239_, 1, v___x_237_);
return v___x_239_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__36(void){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; 
v___x_240_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__35, &lp_lean_x2dautomata_main___closed__35_once, _init_lp_lean_x2dautomata_main___closed__35);
v___x_241_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__11, &lp_lean_x2dautomata_main___closed__11_once, _init_lp_lean_x2dautomata_main___closed__11);
v___x_242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_242_, 0, v___x_241_);
lean_ctor_set(v___x_242_, 1, v___x_240_);
return v___x_242_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__37(void){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_243_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__36, &lp_lean_x2dautomata_main___closed__36_once, _init_lp_lean_x2dautomata_main___closed__36);
v___x_244_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__8, &lp_lean_x2dautomata_main___closed__8_once, _init_lp_lean_x2dautomata_main___closed__8);
v___x_245_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_244_);
lean_ctor_set(v___x_245_, 1, v___x_243_);
return v___x_245_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__38(void){
_start:
{
lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_246_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__37, &lp_lean_x2dautomata_main___closed__37_once, _init_lp_lean_x2dautomata_main___closed__37);
v___x_247_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__5));
v___x_248_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
lean_ctor_set(v___x_248_, 1, v___x_246_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__0));
v___x_258_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_257_);
if (lean_obj_tag(v___x_258_) == 0)
{
lean_object* v___x_259_; lean_object* v___x_260_; 
lean_dec_ref_known(v___x_258_, 1);
v___x_259_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__1));
v___x_260_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_259_);
if (lean_obj_tag(v___x_260_) == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
lean_dec_ref_known(v___x_260_, 1);
v___x_261_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__2));
v___x_262_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_261_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
lean_dec_ref_known(v___x_262_, 1);
v___x_263_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__3));
v___x_264_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_263_);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; 
lean_dec_ref_known(v___x_264_, 1);
v___x_265_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_259_);
if (lean_obj_tag(v___x_265_) == 0)
{
lean_object* v___x_266_; lean_object* v___x_267_; 
lean_dec_ref_known(v___x_265_, 1);
v___x_266_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__18));
v___x_267_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_266_);
if (lean_obj_tag(v___x_267_) == 0)
{
lean_object* v___x_268_; lean_object* v___x_269_; 
lean_dec_ref_known(v___x_267_, 1);
v___x_268_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__19));
v___x_269_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_268_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; 
lean_dec_ref_known(v___x_269_, 1);
v___x_270_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__38, &lp_lean_x2dautomata_main___closed__38_once, _init_lp_lean_x2dautomata_main___closed__38);
v___x_271_ = lean_box(0);
v___x_272_ = lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg(v___x_270_, v___x_271_);
if (lean_obj_tag(v___x_272_) == 0)
{
lean_object* v___x_273_; 
lean_dec_ref_known(v___x_272_, 1);
v___x_273_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_259_);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v___x_274_; lean_object* v___x_275_; 
lean_dec_ref_known(v___x_273_, 1);
v___x_274_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__39));
v___x_275_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_274_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec_ref_known(v___x_275_, 1);
v___x_276_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__40));
v___x_277_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v___x_278_; lean_object* v___x_279_; 
lean_dec_ref_known(v___x_277_, 1);
v___x_278_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__41));
v___x_279_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_278_);
if (lean_obj_tag(v___x_279_) == 0)
{
lean_object* v___x_280_; lean_object* v___x_281_; 
lean_dec_ref_known(v___x_279_, 1);
v___x_280_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__42));
v___x_281_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_280_);
if (lean_obj_tag(v___x_281_) == 0)
{
lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec_ref_known(v___x_281_, 1);
v___x_282_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__43));
v___x_283_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_282_);
if (lean_obj_tag(v___x_283_) == 0)
{
lean_object* v___x_284_; lean_object* v___x_285_; 
lean_dec_ref_known(v___x_283_, 1);
v___x_284_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__44));
v___x_285_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_284_);
if (lean_obj_tag(v___x_285_) == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec_ref_known(v___x_285_, 1);
v___x_286_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__45));
v___x_287_ = lp_lean_x2dautomata_IO_println___at___00main_spec__0(v___x_286_);
return v___x_287_;
}
else
{
return v___x_285_;
}
}
else
{
return v___x_283_;
}
}
else
{
return v___x_281_;
}
}
else
{
return v___x_279_;
}
}
else
{
return v___x_277_;
}
}
else
{
return v___x_275_;
}
}
else
{
return v___x_273_;
}
}
else
{
return v___x_272_;
}
}
else
{
return v___x_269_;
}
}
else
{
return v___x_267_;
}
}
else
{
return v___x_265_;
}
}
else
{
return v___x_264_;
}
}
else
{
return v___x_262_;
}
}
else
{
return v___x_260_;
}
}
else
{
return v___x_258_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_main___boxed(lean_object* v_a_288_){
_start:
{
lean_object* v_res_289_; 
v_res_289_ = _lean_main();
return v_res_289_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1(lean_object* v_as_290_, lean_object* v_as_x27_291_, lean_object* v_b_292_, lean_object* v_a_293_){
_start:
{
lean_object* v___x_295_; 
v___x_295_ = lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___redArg(v_as_x27_291_, v_b_292_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1___boxed(lean_object* v_as_296_, lean_object* v_as_x27_297_, lean_object* v_b_298_, lean_object* v_a_299_, lean_object* v___y_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = lp_lean_x2dautomata_List_forIn_x27_loop___at___00main_spec__1(v_as_296_, v_as_x27_297_, v_b_298_, v_a_299_);
lean_dec(v_as_x27_297_);
lean_dec(v_as_296_);
return v_res_301_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dautomata_DemoMain(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dautomata_Automata_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dautomata_Automata_Spec(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_lean_x2dautomata_Automata_Proofs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
lp_lean_x2dautomata_c0 = _init_lp_lean_x2dautomata_c0();
lean_mark_persistent(lp_lean_x2dautomata_c0);
lp_lean_x2dautomata_c1 = _init_lp_lean_x2dautomata_c1();
lean_mark_persistent(lp_lean_x2dautomata_c1);
lp_lean_x2dautomata_nfa__contains__01 = _init_lp_lean_x2dautomata_nfa__contains__01();
lean_mark_persistent(lp_lean_x2dautomata_nfa__contains__01);
return lean_io_result_mk_ok(lean_box(0));
}
char ** lean_setup_args(int argc, char ** argv);
void lean_initialize_runtime_module();
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    return _lean_main();
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  lean_initialize_runtime_module();
  res = initialize_lean_x2dautomata_DemoMain(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = 0;
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
