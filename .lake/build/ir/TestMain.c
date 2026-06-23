// Lean compiler output
// Module: TestMain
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
uint8_t lp_lean_x2dautomata_Automata_DFA_accepts___redArg(lean_object*, lean_object*);
uint8_t lp_lean_x2dautomata_Automata_NFA_accepts___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lp_lean_x2dautomata_Automata_toSemanticDFA(lean_object*, lean_object*, lean_object*);
uint8_t lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
static lean_once_cell_t lp_lean_x2dautomata_c0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_c0___closed__0;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_c0;
static lean_once_cell_t lp_lean_x2dautomata_c1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_c1___closed__0;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_c1;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lp_lean_x2dautomata_dfa__ends__1___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object lp_lean_x2dautomata_dfa__ends__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dautomata_dfa__ends__1___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* lp_lean_x2dautomata_dfa__ends__1___closed__0 = (const lean_object*)&lp_lean_x2dautomata_dfa__ends__1___closed__0_value;
static const lean_closure_object lp_lean_x2dautomata_dfa__ends__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)lp_lean_x2dautomata_dfa__ends__1___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(2) << 1) | 1))} };
static const lean_object* lp_lean_x2dautomata_dfa__ends__1___closed__1 = (const lean_object*)&lp_lean_x2dautomata_dfa__ends__1___closed__1_value;
static lean_once_cell_t lp_lean_x2dautomata_dfa__ends__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_dfa__ends__1___closed__2;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1;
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
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dautomata_checkEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "FAIL  "};
static const lean_object* lp_lean_x2dautomata_checkEq___closed__0 = (const lean_object*)&lp_lean_x2dautomata_checkEq___closed__0_value;
static const lean_string_object lp_lean_x2dautomata_checkEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ": got "};
static const lean_object* lp_lean_x2dautomata_checkEq___closed__1 = (const lean_object*)&lp_lean_x2dautomata_checkEq___closed__1_value;
static const lean_string_object lp_lean_x2dautomata_checkEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ", expected "};
static const lean_object* lp_lean_x2dautomata_checkEq___closed__2 = (const lean_object*)&lp_lean_x2dautomata_checkEq___closed__2_value;
static const lean_string_object lp_lean_x2dautomata_checkEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "test failed: "};
static const lean_object* lp_lean_x2dautomata_checkEq___closed__3 = (const lean_object*)&lp_lean_x2dautomata_checkEq___closed__3_value;
static const lean_string_object lp_lean_x2dautomata_checkEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "PASS  "};
static const lean_object* lp_lean_x2dautomata_checkEq___closed__4 = (const lean_object*)&lp_lean_x2dautomata_checkEq___closed__4_value;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_checkEq(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_checkEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object lp_lean_x2dautomata_showBool___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* lp_lean_x2dautomata_showBool___closed__0 = (const lean_object*)&lp_lean_x2dautomata_showBool___closed__0_value;
static const lean_string_object lp_lean_x2dautomata_showBool___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* lp_lean_x2dautomata_showBool___closed__1 = (const lean_object*)&lp_lean_x2dautomata_showBool___closed__1_value;
LEAN_EXPORT lean_object* lp_lean_x2dautomata_showBool(uint8_t);
LEAN_EXPORT lean_object* lp_lean_x2dautomata_showBool___boxed(lean_object*);
static const lean_string_object lp_lean_x2dautomata_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "dfa ends_1 [0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__0 = (const lean_object*)&lp_lean_x2dautomata_main___closed__0_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__1;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__2;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__3;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__4;
static const lean_string_object lp_lean_x2dautomata_main___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "dfa ends_1 [0,0]"};
static const lean_object* lp_lean_x2dautomata_main___closed__5 = (const lean_object*)&lp_lean_x2dautomata_main___closed__5_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__6;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__7;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__8;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__9;
static const lean_string_object lp_lean_x2dautomata_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "dfa ends_1 [1,0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__10 = (const lean_object*)&lp_lean_x2dautomata_main___closed__10_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__11;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__12;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__13;
static const lean_string_object lp_lean_x2dautomata_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "dfa ends_1 []"};
static const lean_object* lp_lean_x2dautomata_main___closed__14 = (const lean_object*)&lp_lean_x2dautomata_main___closed__14_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__15;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__16;
static const lean_string_object lp_lean_x2dautomata_main___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "nfa contains01 [0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__17 = (const lean_object*)&lp_lean_x2dautomata_main___closed__17_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__18;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__19;
static const lean_string_object lp_lean_x2dautomata_main___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "nfa contains01 [1,0]"};
static const lean_object* lp_lean_x2dautomata_main___closed__20 = (const lean_object*)&lp_lean_x2dautomata_main___closed__20_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__21;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__22;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__23;
static const lean_string_object lp_lean_x2dautomata_main___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "nfa contains01 [1,0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__24 = (const lean_object*)&lp_lean_x2dautomata_main___closed__24_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__25;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__26;
static const lean_string_object lp_lean_x2dautomata_main___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "nfa contains01 [1,1,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__27 = (const lean_object*)&lp_lean_x2dautomata_main___closed__27_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__28;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__29;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__30;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__31;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__32;
static const lean_string_object lp_lean_x2dautomata_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "det [0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__33 = (const lean_object*)&lp_lean_x2dautomata_main___closed__33_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__34;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__35;
static const lean_string_object lp_lean_x2dautomata_main___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "det [1,0]"};
static const lean_object* lp_lean_x2dautomata_main___closed__36 = (const lean_object*)&lp_lean_x2dautomata_main___closed__36_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__37;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__38;
static const lean_string_object lp_lean_x2dautomata_main___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "det [1,0,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__39 = (const lean_object*)&lp_lean_x2dautomata_main___closed__39_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__40;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__41;
static const lean_string_object lp_lean_x2dautomata_main___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "det [1,1,1]"};
static const lean_object* lp_lean_x2dautomata_main___closed__42 = (const lean_object*)&lp_lean_x2dautomata_main___closed__42_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__43;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__44;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__45;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__46_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__46;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__47_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__47;
static const lean_string_object lp_lean_x2dautomata_main___closed__48_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "det=nfa on w1"};
static const lean_object* lp_lean_x2dautomata_main___closed__48 = (const lean_object*)&lp_lean_x2dautomata_main___closed__48_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__49;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__50;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__51;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__52;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__53;
static const lean_string_object lp_lean_x2dautomata_main___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "det=nfa on w2"};
static const lean_object* lp_lean_x2dautomata_main___closed__54 = (const lean_object*)&lp_lean_x2dautomata_main___closed__54_value;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__55_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__55;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__56;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t lp_lean_x2dautomata_main___closed__57;
static lean_once_cell_t lp_lean_x2dautomata_main___closed__58_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* lp_lean_x2dautomata_main___closed__58;
static const lean_string_object lp_lean_x2dautomata_main___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "All tests passed."};
static const lean_object* lp_lean_x2dautomata_main___closed__59 = (const lean_object*)&lp_lean_x2dautomata_main___closed__59_value;
LEAN_EXPORT lean_object* _lean_main();
LEAN_EXPORT lean_object* lp_lean_x2dautomata_main___boxed(lean_object*);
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
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__0(lean_object* v_x_9_, lean_object* v_c_10_){
_start:
{
lean_inc(v_c_10_);
return v_c_10_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__0___boxed(lean_object* v_x_11_, lean_object* v_c_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lp_lean_x2dautomata_dfa__ends__1___lam__0(v_x_11_, v_c_12_);
lean_dec(v_c_12_);
lean_dec(v_x_11_);
return v_res_13_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dautomata_dfa__ends__1___lam__1(lean_object* v___x_14_, lean_object* v_q_15_){
_start:
{
lean_object* v___x_16_; lean_object* v___x_17_; uint8_t v___x_18_; 
v___x_16_ = lean_unsigned_to_nat(1u);
v___x_17_ = lean_nat_mod(v___x_16_, v___x_14_);
v___x_18_ = lean_nat_dec_eq(v_q_15_, v___x_17_);
lean_dec(v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_dfa__ends__1___lam__1___boxed(lean_object* v___x_19_, lean_object* v_q_20_){
_start:
{
uint8_t v_res_21_; lean_object* v_r_22_; 
v_res_21_ = lp_lean_x2dautomata_dfa__ends__1___lam__1(v___x_19_, v_q_20_);
lean_dec(v_q_20_);
lean_dec(v___x_19_);
v_r_22_ = lean_box(v_res_21_);
return v_r_22_;
}
}
static lean_object* _init_lp_lean_x2dautomata_dfa__ends__1___closed__2(void){
_start:
{
lean_object* v___f_26_; lean_object* v___x_27_; lean_object* v___f_28_; lean_object* v___x_29_; 
v___f_26_ = ((lean_object*)(lp_lean_x2dautomata_dfa__ends__1___closed__1));
v___x_27_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___f_28_ = ((lean_object*)(lp_lean_x2dautomata_dfa__ends__1___closed__0));
v___x_29_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_29_, 0, v___f_28_);
lean_ctor_set(v___x_29_, 1, v___x_27_);
lean_ctor_set(v___x_29_, 2, v___f_26_);
return v___x_29_;
}
}
static lean_object* _init_lp_lean_x2dautomata_dfa__ends__1(void){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = lean_obj_once(&lp_lean_x2dautomata_dfa__ends__1___closed__2, &lp_lean_x2dautomata_dfa__ends__1___closed__2_once, _init_lp_lean_x2dautomata_dfa__ends__1___closed__2);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0(lean_object* v___x_31_, lean_object* v___x_32_, lean_object* v_q_33_, lean_object* v_c_34_){
_start:
{
lean_object* v___x_35_; uint8_t v___x_36_; 
v___x_35_ = lean_unsigned_to_nat(0u);
v___x_36_ = lean_nat_dec_eq(v_q_33_, v___x_35_);
if (v___x_36_ == 0)
{
lean_object* v___x_37_; uint8_t v___x_38_; 
v___x_37_ = lean_unsigned_to_nat(1u);
v___x_38_ = lean_nat_dec_eq(v_q_33_, v___x_37_);
if (v___x_38_ == 0)
{
uint8_t v___x_39_; 
v___x_39_ = lean_nat_dec_eq(v_q_33_, v___x_31_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
v___x_40_ = lean_box(0);
return v___x_40_;
}
else
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = lean_nat_mod(v___x_31_, v___x_32_);
v___x_42_ = lean_box(0);
v___x_43_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_41_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
return v___x_43_;
}
}
else
{
uint8_t v___x_44_; 
v___x_44_ = lean_nat_dec_eq(v_c_34_, v___x_35_);
if (v___x_44_ == 0)
{
uint8_t v___x_45_; 
v___x_45_ = lean_nat_dec_eq(v_c_34_, v___x_37_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; 
v___x_46_ = lean_box(0);
return v___x_46_;
}
else
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_47_ = lean_nat_mod(v___x_31_, v___x_32_);
v___x_48_ = lean_box(0);
v___x_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_49_, 0, v___x_47_);
lean_ctor_set(v___x_49_, 1, v___x_48_);
return v___x_49_;
}
}
else
{
lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_50_ = lean_nat_mod(v___x_37_, v___x_32_);
v___x_51_ = lean_box(0);
v___x_52_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_52_, 0, v___x_50_);
lean_ctor_set(v___x_52_, 1, v___x_51_);
return v___x_52_;
}
}
}
else
{
uint8_t v___x_53_; 
v___x_53_ = lean_nat_dec_eq(v_c_34_, v___x_35_);
if (v___x_53_ == 0)
{
lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_54_ = lean_unsigned_to_nat(1u);
v___x_55_ = lean_nat_dec_eq(v_c_34_, v___x_54_);
if (v___x_55_ == 0)
{
lean_object* v___x_56_; 
v___x_56_ = lean_box(0);
return v___x_56_;
}
else
{
lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_57_ = lean_nat_mod(v___x_35_, v___x_32_);
v___x_58_ = lean_box(0);
v___x_59_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_59_, 0, v___x_57_);
lean_ctor_set(v___x_59_, 1, v___x_58_);
return v___x_59_;
}
}
else
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; 
v___x_60_ = lean_nat_mod(v___x_35_, v___x_32_);
v___x_61_ = lean_unsigned_to_nat(1u);
v___x_62_ = lean_nat_mod(v___x_61_, v___x_32_);
v___x_63_ = lean_box(0);
v___x_64_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_62_);
lean_ctor_set(v___x_64_, 1, v___x_63_);
v___x_65_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_65_, 0, v___x_60_);
lean_ctor_set(v___x_65_, 1, v___x_64_);
return v___x_65_;
}
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__0___boxed(lean_object* v___x_66_, lean_object* v___x_67_, lean_object* v_q_68_, lean_object* v_c_69_){
_start:
{
lean_object* v_res_70_; 
v_res_70_ = lp_lean_x2dautomata_nfa__contains__01___lam__0(v___x_66_, v___x_67_, v_q_68_, v_c_69_);
lean_dec(v_c_69_);
lean_dec(v_q_68_);
lean_dec(v___x_67_);
lean_dec(v___x_66_);
return v_res_70_;
}
}
LEAN_EXPORT uint8_t lp_lean_x2dautomata_nfa__contains__01___lam__1(lean_object* v___x_71_, lean_object* v___x_72_, lean_object* v_q_73_){
_start:
{
lean_object* v___x_74_; uint8_t v___x_75_; 
v___x_74_ = lean_nat_mod(v___x_71_, v___x_72_);
v___x_75_ = lean_nat_dec_eq(v_q_73_, v___x_74_);
lean_dec(v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_nfa__contains__01___lam__1___boxed(lean_object* v___x_76_, lean_object* v___x_77_, lean_object* v_q_78_){
_start:
{
uint8_t v_res_79_; lean_object* v_r_80_; 
v_res_79_ = lp_lean_x2dautomata_nfa__contains__01___lam__1(v___x_76_, v___x_77_, v_q_78_);
lean_dec(v_q_78_);
lean_dec(v___x_77_);
lean_dec(v___x_76_);
v_r_80_ = lean_box(v_res_79_);
return v_r_80_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01___closed__2(void){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_87_ = lean_unsigned_to_nat(3u);
v___x_88_ = lean_unsigned_to_nat(0u);
v___x_89_ = lean_nat_mod(v___x_88_, v___x_87_);
return v___x_89_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01___closed__3(void){
_start:
{
lean_object* v___f_90_; lean_object* v___x_91_; lean_object* v___f_92_; lean_object* v___x_93_; 
v___f_90_ = ((lean_object*)(lp_lean_x2dautomata_nfa__contains__01___closed__1));
v___x_91_ = lean_obj_once(&lp_lean_x2dautomata_nfa__contains__01___closed__2, &lp_lean_x2dautomata_nfa__contains__01___closed__2_once, _init_lp_lean_x2dautomata_nfa__contains__01___closed__2);
v___f_92_ = ((lean_object*)(lp_lean_x2dautomata_nfa__contains__01___closed__0));
v___x_93_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_93_, 0, v___f_92_);
lean_ctor_set(v___x_93_, 1, v___x_91_);
lean_ctor_set(v___x_93_, 2, v___f_90_);
return v___x_93_;
}
}
static lean_object* _init_lp_lean_x2dautomata_nfa__contains__01(void){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_obj_once(&lp_lean_x2dautomata_nfa__contains__01___closed__3, &lp_lean_x2dautomata_nfa__contains__01___closed__3_once, _init_lp_lean_x2dautomata_nfa__contains__01___closed__3);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(lean_object* v_s_95_){
_start:
{
lean_object* v___x_97_; lean_object* v_putStr_98_; lean_object* v___x_99_; 
v___x_97_ = lean_get_stdout();
v_putStr_98_ = lean_ctor_get(v___x_97_, 4);
lean_inc_ref(v_putStr_98_);
lean_dec_ref(v___x_97_);
v___x_99_ = lean_apply_2(v_putStr_98_, v_s_95_, lean_box(0));
return v___x_99_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0___boxed(lean_object* v_s_100_, lean_object* v_a_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(v_s_100_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(lean_object* v_s_103_){
_start:
{
uint32_t v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_105_ = 10;
v___x_106_ = lean_string_push(v_s_103_, v___x_105_);
v___x_107_ = lp_lean_x2dautomata_IO_print___at___00IO_println___at___00checkEq_spec__0_spec__0(v___x_106_);
return v___x_107_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0___boxed(lean_object* v_s_108_, lean_object* v_a_109_){
_start:
{
lean_object* v_res_110_; 
v_res_110_ = lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(v_s_108_);
return v_res_110_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_checkEq(lean_object* v_desc_116_, lean_object* v_a_117_, lean_object* v_b_118_){
_start:
{
uint8_t v___x_120_; 
v___x_120_ = lean_string_dec_eq(v_a_117_, v_b_118_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_121_ = ((lean_object*)(lp_lean_x2dautomata_checkEq___closed__0));
v___x_122_ = lean_string_append(v___x_121_, v_desc_116_);
v___x_123_ = ((lean_object*)(lp_lean_x2dautomata_checkEq___closed__1));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
v___x_125_ = lean_string_append(v___x_124_, v_a_117_);
v___x_126_ = ((lean_object*)(lp_lean_x2dautomata_checkEq___closed__2));
v___x_127_ = lean_string_append(v___x_125_, v___x_126_);
v___x_128_ = lean_string_append(v___x_127_, v_b_118_);
v___x_129_ = lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(v___x_128_);
if (lean_obj_tag(v___x_129_) == 0)
{
lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_139_; 
v_isSharedCheck_139_ = !lean_is_exclusive(v___x_129_);
if (v_isSharedCheck_139_ == 0)
{
lean_object* v_unused_140_; 
v_unused_140_ = lean_ctor_get(v___x_129_, 0);
lean_dec(v_unused_140_);
v___x_131_ = v___x_129_;
v_isShared_132_ = v_isSharedCheck_139_;
goto v_resetjp_130_;
}
else
{
lean_dec(v___x_129_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_139_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_137_; 
v___x_133_ = ((lean_object*)(lp_lean_x2dautomata_checkEq___closed__3));
v___x_134_ = lean_string_append(v___x_133_, v_desc_116_);
v___x_135_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
if (v_isShared_132_ == 0)
{
lean_ctor_set_tag(v___x_131_, 1);
lean_ctor_set(v___x_131_, 0, v___x_135_);
v___x_137_ = v___x_131_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v___x_135_);
v___x_137_ = v_reuseFailAlloc_138_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
return v___x_137_;
}
}
}
else
{
return v___x_129_;
}
}
else
{
lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___x_141_ = ((lean_object*)(lp_lean_x2dautomata_checkEq___closed__4));
v___x_142_ = lean_string_append(v___x_141_, v_desc_116_);
v___x_143_ = lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(v___x_142_);
return v___x_143_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_checkEq___boxed(lean_object* v_desc_144_, lean_object* v_a_145_, lean_object* v_b_146_, lean_object* v_a_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = lp_lean_x2dautomata_checkEq(v_desc_144_, v_a_145_, v_b_146_);
lean_dec_ref(v_b_146_);
lean_dec_ref(v_a_145_);
lean_dec_ref(v_desc_144_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_showBool(uint8_t v_b_151_){
_start:
{
if (v_b_151_ == 0)
{
lean_object* v___x_152_; 
v___x_152_ = ((lean_object*)(lp_lean_x2dautomata_showBool___closed__0));
return v___x_152_;
}
else
{
lean_object* v___x_153_; 
v___x_153_ = ((lean_object*)(lp_lean_x2dautomata_showBool___closed__1));
return v___x_153_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_showBool___boxed(lean_object* v_b_154_){
_start:
{
uint8_t v_b_boxed_155_; lean_object* v_res_156_; 
v_b_boxed_155_ = lean_unbox(v_b_154_);
v_res_156_ = lp_lean_x2dautomata_showBool(v_b_boxed_155_);
return v_res_156_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__1(void){
_start:
{
lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; 
v___x_158_ = lean_box(0);
v___x_159_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_160_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_160_, 0, v___x_159_);
lean_ctor_set(v___x_160_, 1, v___x_158_);
return v___x_160_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__2(void){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_161_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__1, &lp_lean_x2dautomata_main___closed__1_once, _init_lp_lean_x2dautomata_main___closed__1);
v___x_162_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_163_, 0, v___x_162_);
lean_ctor_set(v___x_163_, 1, v___x_161_);
return v___x_163_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__3(void){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; uint8_t v___x_166_; 
v___x_164_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__2, &lp_lean_x2dautomata_main___closed__2_once, _init_lp_lean_x2dautomata_main___closed__2);
v___x_165_ = lp_lean_x2dautomata_dfa__ends__1;
v___x_166_ = lp_lean_x2dautomata_Automata_DFA_accepts___redArg(v___x_165_, v___x_164_);
return v___x_166_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__4(void){
_start:
{
uint8_t v___x_167_; lean_object* v___x_168_; 
v___x_167_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__3, &lp_lean_x2dautomata_main___closed__3_once, _init_lp_lean_x2dautomata_main___closed__3);
v___x_168_ = lp_lean_x2dautomata_showBool(v___x_167_);
return v___x_168_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__6(void){
_start:
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_170_ = lean_box(0);
v___x_171_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_172_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
lean_ctor_set(v___x_172_, 1, v___x_170_);
return v___x_172_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__7(void){
_start:
{
lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; 
v___x_173_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__6, &lp_lean_x2dautomata_main___closed__6_once, _init_lp_lean_x2dautomata_main___closed__6);
v___x_174_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_175_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_175_, 0, v___x_174_);
lean_ctor_set(v___x_175_, 1, v___x_173_);
return v___x_175_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__8(void){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; 
v___x_176_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__7, &lp_lean_x2dautomata_main___closed__7_once, _init_lp_lean_x2dautomata_main___closed__7);
v___x_177_ = lp_lean_x2dautomata_dfa__ends__1;
v___x_178_ = lp_lean_x2dautomata_Automata_DFA_accepts___redArg(v___x_177_, v___x_176_);
return v___x_178_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__9(void){
_start:
{
uint8_t v___x_179_; lean_object* v___x_180_; 
v___x_179_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__8, &lp_lean_x2dautomata_main___closed__8_once, _init_lp_lean_x2dautomata_main___closed__8);
v___x_180_ = lp_lean_x2dautomata_showBool(v___x_179_);
return v___x_180_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__11(void){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; 
v___x_182_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__2, &lp_lean_x2dautomata_main___closed__2_once, _init_lp_lean_x2dautomata_main___closed__2);
v___x_183_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_184_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_183_);
lean_ctor_set(v___x_184_, 1, v___x_182_);
return v___x_184_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__12(void){
_start:
{
lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_185_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__11, &lp_lean_x2dautomata_main___closed__11_once, _init_lp_lean_x2dautomata_main___closed__11);
v___x_186_ = lp_lean_x2dautomata_dfa__ends__1;
v___x_187_ = lp_lean_x2dautomata_Automata_DFA_accepts___redArg(v___x_186_, v___x_185_);
return v___x_187_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__13(void){
_start:
{
uint8_t v___x_188_; lean_object* v___x_189_; 
v___x_188_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__12, &lp_lean_x2dautomata_main___closed__12_once, _init_lp_lean_x2dautomata_main___closed__12);
v___x_189_ = lp_lean_x2dautomata_showBool(v___x_188_);
return v___x_189_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__15(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_191_ = lean_box(0);
v___x_192_ = lp_lean_x2dautomata_dfa__ends__1;
v___x_193_ = lp_lean_x2dautomata_Automata_DFA_accepts___redArg(v___x_192_, v___x_191_);
return v___x_193_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__16(void){
_start:
{
uint8_t v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__15, &lp_lean_x2dautomata_main___closed__15_once, _init_lp_lean_x2dautomata_main___closed__15);
v___x_195_ = lp_lean_x2dautomata_showBool(v___x_194_);
return v___x_195_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__18(void){
_start:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_197_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__2, &lp_lean_x2dautomata_main___closed__2_once, _init_lp_lean_x2dautomata_main___closed__2);
v___x_198_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_199_ = lean_unsigned_to_nat(3u);
v___x_200_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_199_, v___x_198_, v___x_197_);
return v___x_200_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__19(void){
_start:
{
uint8_t v___x_201_; lean_object* v___x_202_; 
v___x_201_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__18, &lp_lean_x2dautomata_main___closed__18_once, _init_lp_lean_x2dautomata_main___closed__18);
v___x_202_ = lp_lean_x2dautomata_showBool(v___x_201_);
return v___x_202_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__21(void){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_204_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__6, &lp_lean_x2dautomata_main___closed__6_once, _init_lp_lean_x2dautomata_main___closed__6);
v___x_205_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
lean_ctor_set(v___x_206_, 1, v___x_204_);
return v___x_206_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__22(void){
_start:
{
lean_object* v___x_207_; lean_object* v___x_208_; lean_object* v___x_209_; uint8_t v___x_210_; 
v___x_207_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__21, &lp_lean_x2dautomata_main___closed__21_once, _init_lp_lean_x2dautomata_main___closed__21);
v___x_208_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_209_ = lean_unsigned_to_nat(3u);
v___x_210_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_209_, v___x_208_, v___x_207_);
return v___x_210_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__23(void){
_start:
{
uint8_t v___x_211_; lean_object* v___x_212_; 
v___x_211_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__22, &lp_lean_x2dautomata_main___closed__22_once, _init_lp_lean_x2dautomata_main___closed__22);
v___x_212_ = lp_lean_x2dautomata_showBool(v___x_211_);
return v___x_212_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__25(void){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_216_; uint8_t v___x_217_; 
v___x_214_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__11, &lp_lean_x2dautomata_main___closed__11_once, _init_lp_lean_x2dautomata_main___closed__11);
v___x_215_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_216_ = lean_unsigned_to_nat(3u);
v___x_217_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_216_, v___x_215_, v___x_214_);
return v___x_217_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__26(void){
_start:
{
uint8_t v___x_218_; lean_object* v___x_219_; 
v___x_218_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__25, &lp_lean_x2dautomata_main___closed__25_once, _init_lp_lean_x2dautomata_main___closed__25);
v___x_219_ = lp_lean_x2dautomata_showBool(v___x_218_);
return v___x_219_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__28(void){
_start:
{
lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_221_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__1, &lp_lean_x2dautomata_main___closed__1_once, _init_lp_lean_x2dautomata_main___closed__1);
v___x_222_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
lean_ctor_set(v___x_223_, 1, v___x_221_);
return v___x_223_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__29(void){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_224_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__28, &lp_lean_x2dautomata_main___closed__28_once, _init_lp_lean_x2dautomata_main___closed__28);
v___x_225_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_226_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
lean_ctor_set(v___x_226_, 1, v___x_224_);
return v___x_226_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__30(void){
_start:
{
lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_227_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__29, &lp_lean_x2dautomata_main___closed__29_once, _init_lp_lean_x2dautomata_main___closed__29);
v___x_228_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_229_ = lean_unsigned_to_nat(3u);
v___x_230_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_229_, v___x_228_, v___x_227_);
return v___x_230_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__31(void){
_start:
{
uint8_t v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__30, &lp_lean_x2dautomata_main___closed__30_once, _init_lp_lean_x2dautomata_main___closed__30);
v___x_232_ = lp_lean_x2dautomata_showBool(v___x_231_);
return v___x_232_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__32(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v___x_233_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_234_ = lean_unsigned_to_nat(2u);
v___x_235_ = lean_unsigned_to_nat(3u);
v___x_236_ = lp_lean_x2dautomata_Automata_toSemanticDFA(v___x_235_, v___x_234_, v___x_233_);
return v___x_236_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__34(void){
_start:
{
lean_object* v___x_238_; lean_object* v___x_239_; uint8_t v___x_240_; 
v___x_238_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__2, &lp_lean_x2dautomata_main___closed__2_once, _init_lp_lean_x2dautomata_main___closed__2);
v___x_239_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_240_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_239_, v___x_238_);
return v___x_240_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__35(void){
_start:
{
uint8_t v___x_241_; lean_object* v___x_242_; 
v___x_241_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__34, &lp_lean_x2dautomata_main___closed__34_once, _init_lp_lean_x2dautomata_main___closed__34);
v___x_242_ = lp_lean_x2dautomata_showBool(v___x_241_);
return v___x_242_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__37(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_244_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__21, &lp_lean_x2dautomata_main___closed__21_once, _init_lp_lean_x2dautomata_main___closed__21);
v___x_245_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_246_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_245_, v___x_244_);
return v___x_246_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__38(void){
_start:
{
uint8_t v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__37, &lp_lean_x2dautomata_main___closed__37_once, _init_lp_lean_x2dautomata_main___closed__37);
v___x_248_ = lp_lean_x2dautomata_showBool(v___x_247_);
return v___x_248_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__40(void){
_start:
{
lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v___x_250_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__11, &lp_lean_x2dautomata_main___closed__11_once, _init_lp_lean_x2dautomata_main___closed__11);
v___x_251_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_252_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_251_, v___x_250_);
return v___x_252_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__41(void){
_start:
{
uint8_t v___x_253_; lean_object* v___x_254_; 
v___x_253_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__40, &lp_lean_x2dautomata_main___closed__40_once, _init_lp_lean_x2dautomata_main___closed__40);
v___x_254_ = lp_lean_x2dautomata_showBool(v___x_253_);
return v___x_254_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__43(void){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; uint8_t v___x_258_; 
v___x_256_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__29, &lp_lean_x2dautomata_main___closed__29_once, _init_lp_lean_x2dautomata_main___closed__29);
v___x_257_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_258_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_257_, v___x_256_);
return v___x_258_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__44(void){
_start:
{
uint8_t v___x_259_; lean_object* v___x_260_; 
v___x_259_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__43, &lp_lean_x2dautomata_main___closed__43_once, _init_lp_lean_x2dautomata_main___closed__43);
v___x_260_ = lp_lean_x2dautomata_showBool(v___x_259_);
return v___x_260_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__45(void){
_start:
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_261_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__2, &lp_lean_x2dautomata_main___closed__2_once, _init_lp_lean_x2dautomata_main___closed__2);
v___x_262_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_263_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
lean_ctor_set(v___x_263_, 1, v___x_261_);
return v___x_263_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__46(void){
_start:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; 
v___x_264_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__45, &lp_lean_x2dautomata_main___closed__45_once, _init_lp_lean_x2dautomata_main___closed__45);
v___x_265_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___x_264_);
return v___x_266_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__47(void){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_267_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__46, &lp_lean_x2dautomata_main___closed__46_once, _init_lp_lean_x2dautomata_main___closed__46);
v___x_268_ = lean_obj_once(&lp_lean_x2dautomata_c0___closed__0, &lp_lean_x2dautomata_c0___closed__0_once, _init_lp_lean_x2dautomata_c0___closed__0);
v___x_269_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
lean_ctor_set(v___x_269_, 1, v___x_267_);
return v___x_269_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__49(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; 
v___x_271_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__47, &lp_lean_x2dautomata_main___closed__47_once, _init_lp_lean_x2dautomata_main___closed__47);
v___x_272_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_273_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_272_, v___x_271_);
return v___x_273_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__50(void){
_start:
{
uint8_t v___x_274_; lean_object* v___x_275_; 
v___x_274_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__49, &lp_lean_x2dautomata_main___closed__49_once, _init_lp_lean_x2dautomata_main___closed__49);
v___x_275_ = lp_lean_x2dautomata_showBool(v___x_274_);
return v___x_275_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__51(void){
_start:
{
lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; uint8_t v___x_279_; 
v___x_276_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__47, &lp_lean_x2dautomata_main___closed__47_once, _init_lp_lean_x2dautomata_main___closed__47);
v___x_277_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_278_ = lean_unsigned_to_nat(3u);
v___x_279_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_278_, v___x_277_, v___x_276_);
return v___x_279_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__52(void){
_start:
{
uint8_t v___x_280_; lean_object* v___x_281_; 
v___x_280_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__51, &lp_lean_x2dautomata_main___closed__51_once, _init_lp_lean_x2dautomata_main___closed__51);
v___x_281_ = lp_lean_x2dautomata_showBool(v___x_280_);
return v___x_281_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__53(void){
_start:
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_282_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__11, &lp_lean_x2dautomata_main___closed__11_once, _init_lp_lean_x2dautomata_main___closed__11);
v___x_283_ = lean_obj_once(&lp_lean_x2dautomata_c1___closed__0, &lp_lean_x2dautomata_c1___closed__0_once, _init_lp_lean_x2dautomata_c1___closed__0);
v___x_284_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_283_);
lean_ctor_set(v___x_284_, 1, v___x_282_);
return v___x_284_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__55(void){
_start:
{
lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_286_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__53, &lp_lean_x2dautomata_main___closed__53_once, _init_lp_lean_x2dautomata_main___closed__53);
v___x_287_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__32, &lp_lean_x2dautomata_main___closed__32_once, _init_lp_lean_x2dautomata_main___closed__32);
v___x_288_ = lp_lean_x2dautomata_Automata_SemanticDFA_accepts___redArg(v___x_287_, v___x_286_);
return v___x_288_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__56(void){
_start:
{
uint8_t v___x_289_; lean_object* v___x_290_; 
v___x_289_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__55, &lp_lean_x2dautomata_main___closed__55_once, _init_lp_lean_x2dautomata_main___closed__55);
v___x_290_ = lp_lean_x2dautomata_showBool(v___x_289_);
return v___x_290_;
}
}
static uint8_t _init_lp_lean_x2dautomata_main___closed__57(void){
_start:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; uint8_t v___x_294_; 
v___x_291_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__53, &lp_lean_x2dautomata_main___closed__53_once, _init_lp_lean_x2dautomata_main___closed__53);
v___x_292_ = lp_lean_x2dautomata_nfa__contains__01;
v___x_293_ = lean_unsigned_to_nat(3u);
v___x_294_ = lp_lean_x2dautomata_Automata_NFA_accepts___redArg(v___x_293_, v___x_292_, v___x_291_);
return v___x_294_;
}
}
static lean_object* _init_lp_lean_x2dautomata_main___closed__58(void){
_start:
{
uint8_t v___x_295_; lean_object* v___x_296_; 
v___x_295_ = lean_uint8_once(&lp_lean_x2dautomata_main___closed__57, &lp_lean_x2dautomata_main___closed__57_once, _init_lp_lean_x2dautomata_main___closed__57);
v___x_296_ = lp_lean_x2dautomata_showBool(v___x_295_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* _lean_main(){
_start:
{
lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_299_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__0));
v___x_300_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__4, &lp_lean_x2dautomata_main___closed__4_once, _init_lp_lean_x2dautomata_main___closed__4);
v___x_301_ = ((lean_object*)(lp_lean_x2dautomata_showBool___closed__1));
v___x_302_ = lp_lean_x2dautomata_checkEq(v___x_299_, v___x_300_, v___x_301_);
if (lean_obj_tag(v___x_302_) == 0)
{
lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
lean_dec_ref_known(v___x_302_, 1);
v___x_303_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__5));
v___x_304_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__9, &lp_lean_x2dautomata_main___closed__9_once, _init_lp_lean_x2dautomata_main___closed__9);
v___x_305_ = ((lean_object*)(lp_lean_x2dautomata_showBool___closed__0));
v___x_306_ = lp_lean_x2dautomata_checkEq(v___x_303_, v___x_304_, v___x_305_);
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
lean_dec_ref_known(v___x_306_, 1);
v___x_307_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__10));
v___x_308_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__13, &lp_lean_x2dautomata_main___closed__13_once, _init_lp_lean_x2dautomata_main___closed__13);
v___x_309_ = lp_lean_x2dautomata_checkEq(v___x_307_, v___x_308_, v___x_301_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
lean_dec_ref_known(v___x_309_, 1);
v___x_310_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__14));
v___x_311_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__16, &lp_lean_x2dautomata_main___closed__16_once, _init_lp_lean_x2dautomata_main___closed__16);
v___x_312_ = lp_lean_x2dautomata_checkEq(v___x_310_, v___x_311_, v___x_305_);
if (lean_obj_tag(v___x_312_) == 0)
{
lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; 
lean_dec_ref_known(v___x_312_, 1);
v___x_313_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__17));
v___x_314_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__19, &lp_lean_x2dautomata_main___closed__19_once, _init_lp_lean_x2dautomata_main___closed__19);
v___x_315_ = lp_lean_x2dautomata_checkEq(v___x_313_, v___x_314_, v___x_301_);
if (lean_obj_tag(v___x_315_) == 0)
{
lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; 
lean_dec_ref_known(v___x_315_, 1);
v___x_316_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__20));
v___x_317_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__23, &lp_lean_x2dautomata_main___closed__23_once, _init_lp_lean_x2dautomata_main___closed__23);
v___x_318_ = lp_lean_x2dautomata_checkEq(v___x_316_, v___x_317_, v___x_305_);
if (lean_obj_tag(v___x_318_) == 0)
{
lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; 
lean_dec_ref_known(v___x_318_, 1);
v___x_319_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__24));
v___x_320_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__26, &lp_lean_x2dautomata_main___closed__26_once, _init_lp_lean_x2dautomata_main___closed__26);
v___x_321_ = lp_lean_x2dautomata_checkEq(v___x_319_, v___x_320_, v___x_301_);
if (lean_obj_tag(v___x_321_) == 0)
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
lean_dec_ref_known(v___x_321_, 1);
v___x_322_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__27));
v___x_323_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__31, &lp_lean_x2dautomata_main___closed__31_once, _init_lp_lean_x2dautomata_main___closed__31);
v___x_324_ = lp_lean_x2dautomata_checkEq(v___x_322_, v___x_323_, v___x_305_);
if (lean_obj_tag(v___x_324_) == 0)
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
lean_dec_ref_known(v___x_324_, 1);
v___x_325_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__33));
v___x_326_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__35, &lp_lean_x2dautomata_main___closed__35_once, _init_lp_lean_x2dautomata_main___closed__35);
v___x_327_ = lp_lean_x2dautomata_checkEq(v___x_325_, v___x_326_, v___x_301_);
if (lean_obj_tag(v___x_327_) == 0)
{
lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
lean_dec_ref_known(v___x_327_, 1);
v___x_328_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__36));
v___x_329_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__38, &lp_lean_x2dautomata_main___closed__38_once, _init_lp_lean_x2dautomata_main___closed__38);
v___x_330_ = lp_lean_x2dautomata_checkEq(v___x_328_, v___x_329_, v___x_305_);
if (lean_obj_tag(v___x_330_) == 0)
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; 
lean_dec_ref_known(v___x_330_, 1);
v___x_331_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__39));
v___x_332_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__41, &lp_lean_x2dautomata_main___closed__41_once, _init_lp_lean_x2dautomata_main___closed__41);
v___x_333_ = lp_lean_x2dautomata_checkEq(v___x_331_, v___x_332_, v___x_301_);
if (lean_obj_tag(v___x_333_) == 0)
{
lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; 
lean_dec_ref_known(v___x_333_, 1);
v___x_334_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__42));
v___x_335_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__44, &lp_lean_x2dautomata_main___closed__44_once, _init_lp_lean_x2dautomata_main___closed__44);
v___x_336_ = lp_lean_x2dautomata_checkEq(v___x_334_, v___x_335_, v___x_305_);
if (lean_obj_tag(v___x_336_) == 0)
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; 
lean_dec_ref_known(v___x_336_, 1);
v___x_337_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__48));
v___x_338_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__50, &lp_lean_x2dautomata_main___closed__50_once, _init_lp_lean_x2dautomata_main___closed__50);
v___x_339_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__52, &lp_lean_x2dautomata_main___closed__52_once, _init_lp_lean_x2dautomata_main___closed__52);
v___x_340_ = lp_lean_x2dautomata_checkEq(v___x_337_, v___x_338_, v___x_339_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; 
lean_dec_ref_known(v___x_340_, 1);
v___x_341_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__54));
v___x_342_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__56, &lp_lean_x2dautomata_main___closed__56_once, _init_lp_lean_x2dautomata_main___closed__56);
v___x_343_ = lean_obj_once(&lp_lean_x2dautomata_main___closed__58, &lp_lean_x2dautomata_main___closed__58_once, _init_lp_lean_x2dautomata_main___closed__58);
v___x_344_ = lp_lean_x2dautomata_checkEq(v___x_341_, v___x_342_, v___x_343_);
if (lean_obj_tag(v___x_344_) == 0)
{
lean_object* v___x_345_; lean_object* v___x_346_; 
lean_dec_ref_known(v___x_344_, 1);
v___x_345_ = ((lean_object*)(lp_lean_x2dautomata_main___closed__59));
v___x_346_ = lp_lean_x2dautomata_IO_println___at___00checkEq_spec__0(v___x_345_);
return v___x_346_;
}
else
{
return v___x_344_;
}
}
else
{
return v___x_340_;
}
}
else
{
return v___x_336_;
}
}
else
{
return v___x_333_;
}
}
else
{
return v___x_330_;
}
}
else
{
return v___x_327_;
}
}
else
{
return v___x_324_;
}
}
else
{
return v___x_321_;
}
}
else
{
return v___x_318_;
}
}
else
{
return v___x_315_;
}
}
else
{
return v___x_312_;
}
}
else
{
return v___x_309_;
}
}
else
{
return v___x_306_;
}
}
else
{
return v___x_302_;
}
}
}
LEAN_EXPORT lean_object* lp_lean_x2dautomata_main___boxed(lean_object* v_a_347_){
_start:
{
lean_object* v_res_348_; 
v_res_348_ = _lean_main();
return v_res_348_;
}
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Defs(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Spec(uint8_t builtin);
lean_object* initialize_lean_x2dautomata_Automata_Proofs(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_lean_x2dautomata_TestMain(uint8_t builtin) {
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
lp_lean_x2dautomata_dfa__ends__1 = _init_lp_lean_x2dautomata_dfa__ends__1();
lean_mark_persistent(lp_lean_x2dautomata_dfa__ends__1);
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
  res = initialize_lean_x2dautomata_TestMain(1 /* builtin */);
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
