/* class_141d49ea0::vf108 @ 0x140b23b40
 * name: class_141d49ea0::vf108 (vtable); C name class_141d49ea0__vf108
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402f0540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d49ea0 (slot 108, overrides class_141d49ad0::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141d49ea0 vtable_141d49ea0 [code]
 * interface:
 *   signature: void class_141d49ea0__vf108(i64 a0@rcx, i64 a1@rdx (unused), v128 a2@xmm2, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d49ea0; /* likely: a class, its layout is in types.h */

// 0x140b23b40 class_141d49ea0__vf108 (18 bytes)
// likely: that there is no result (heuristic)
void class_141d49ea0__vf108(struct class_141d49ea0 *this, uint64_t a2, uint128_t a3, uint64_t a4)
{
    sub_1402f0540((void *)this + 112, a3, a4, 0); return;
}
