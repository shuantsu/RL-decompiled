/* sub_14186fcc0 @ 0x14186fcc0
 * 5 bytes, 1 blocks, 1 instructions; found by Pointer (Medium confidence); state ok
 * thunk: jumps to sub_1417bd820
 * tail calls:
 *   sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420931d0 slot 131, class_142094140 slot 131, class_142094950 slot 131, class_142094e80 slot 131, class_1420953d8 slot 131, class_142095910 slot 131, class_142095e58 slot 131, class_1420963f8 slot 131, … (9 in all)
 * vtable slots:
 *   slot 131 of 0x1420931d0 vtable_1420931d0 [code]
 *   slot 131 of 0x142094140 vtable_142094140 [code]
 *   slot 131 of 0x142094950 vtable_142094950 [code]
 *   slot 131 of 0x142094e80 vtable_142094e80 [code]
 *   slot 131 of 0x1420953d8 vtable_1420953d8 [code]
 *   slot 131 of 0x142095910 vtable_142095910 [code]
 *   slot 131 of 0x142095e58 vtable_142095e58 [code]
 *   slot 131 of 0x1420963f8 vtable_1420963f8 [code]
 *   slot 131 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: void sub_14186fcc0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

// 0x14186fcc0 sub_14186fcc0 (5 bytes)
// likely: that there is no result (heuristic)
void sub_14186fcc0(struct s_1417bd820_0 *a1)
{
    sub_1417bd820(a1); return;
}
