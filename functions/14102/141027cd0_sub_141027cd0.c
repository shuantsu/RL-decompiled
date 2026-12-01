/* sub_141027cd0 @ 0x141027cd0
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14100f5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1dba0 slot 4, class_141f1dba0 slot 5, class_141f1f458 slot 4, class_141f1f458 slot 5, class_141f21c18 slot 4, class_141f21c18 slot 5
 * vtable slots:
 *   slot 4 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 5 of 0x141f1dc18 vtable_141f1dc18 [code]
 *   slot 4 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 5 of 0x141f1f4d0 vtable_141f1f4d0 [code]
 *   slot 4 of 0x141f21c88 vtable_141f21c88 [code]
 *   slot 5 of 0x141f21c88 vtable_141f21c88 [code]
 * interface:
 *   signature: void sub_141027cd0(i64 a0@rcx, i8 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100f5e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141027cd0 sub_141027cd0 (8 bytes)
// likely: that there is no result (heuristic)
void sub_141027cd0(struct s_14100f5e0_0 *a1, uint8_t a2)
{
    sub_14100f5e0(a1, a2); return;
}
