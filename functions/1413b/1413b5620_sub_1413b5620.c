/* sub_1413b5620 @ 0x1413b5620
 * 8 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14135f680
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14200fbf8 slot 8, class_142010308 slot 1, class_1420153b0 slot 2
 * vtable slots:
 *   slot 8 of 0x14200fbf8 vtable_14200fbf8 [code]
 *   slot 1 of 0x142010308 vtable_142010308 [code]
 *   slot 2 of 0x1420153b0 vtable_1420153b0 [code]
 * interface:
 *   signature: void sub_1413b5620(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b5620 sub_1413b5620 (8 bytes)
// likely: that there is no result (heuristic)
void sub_1413b5620(uint64_t a1, struct s_14135f680_0 *a2)
{
    sub_14135f680(a2); return;
}
