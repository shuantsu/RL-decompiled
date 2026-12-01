/* class_141d39798::vf34 @ 0x140ade950
 * name: class_141d39798::vf34 (vtable); C name class_141d39798__vf34
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_140ade960
 * tail calls:
 *   sub_140ade960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d39798 (slot 34, overrides class_141d30380::vf34; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 34 of 0x141d39798 vtable_141d39798 [code]
 *   slot 34 of 0x141d39978 vtable_141d39978 [code]
 *   slot 34 of 0x141d39b60 vtable_141d39b60 [code]
 * interface:
 *   signature: void class_141d39798__vf34(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39798::vf35 at 0x140adebb3, through class_141d39798::vf34
 */
struct class_141d39798; /* likely: a class, its layout is in types.h */

// 0x140ade950 class_141d39798__vf34 (5 bytes)
// likely: that there is no result (heuristic)
void class_141d39798__vf34(struct class_141d39798 *this, int32_t a2)
{
    sub_140ade960(this, (uint32_t)a2); return;
}
