/* class_14207d4d0::vf125 @ 0x1417dea60
 * name: class_14207d4d0::vf125 (vtable); C name class_14207d4d0__vf125
 * 12 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * thunk to sub_141859100, this-adjust +0x528
 * tail calls:
 *   sub_141859100
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207d4d0 (slot 125, introduced)
 * vtable slots:
 *   slot 125 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: void class_14207d4d0__vf125(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_141859100_1; /* likely: accessed elsewhere (types.h) */

// 0x1417dea60 class_14207d4d0__vf125 (12 bytes)
// likely: that there is no result (heuristic)
void class_14207d4d0__vf125(struct class_14207d4d0 *this, struct s_141859100_1 *a2)
{
    sub_141859100((void *)this + 1320, a2); return;
}
