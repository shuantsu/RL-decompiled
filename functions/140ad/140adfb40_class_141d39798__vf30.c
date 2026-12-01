/* class_141d39798::vf30 @ 0x140adfb40
 * name: class_141d39798::vf30 (vtable); C name class_141d39798__vf30
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to class_141d30380::vf30
 * tail calls:
 *   class_141d30380::vf30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39798 (slot 30, overrides class_141d30380::vf30; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 30 of 0x141d39798 vtable_141d39798 [code]
 *   slot 30 of 0x141d39978 vtable_141d39978 [code]
 *   slot 30 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf29 at 0x140abce86, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf29 at 0x140abd123, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9152, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac93d6, through class_141d30380::vf30
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac985b, through class_141d30380::vf30
 * virtual caller (likely): class_141d39b60::vf28 at 0x140ae3093, through class_141d39b60::vf30
 * virtual caller (likely): class_141d39978::vf28 at 0x140ae3e30, through class_141d39978::vf30
 */
struct class_141d39798; /* likely: a class, its layout is in types.h */

struct s_140ac6370_1; /* likely: accessed elsewhere (types.h) */

// 0x140adfb40 class_141d39798__vf30 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf30(struct class_141d39798 *this, struct s_140ac6370_1 *a2)
{
    class_141d30380__vf30((struct class_141d30380 *)this, a2); return;
}
