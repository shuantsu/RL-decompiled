/* sub_140d3c640 @ 0x140d3c640
 * 10 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141e18800 (slot 13, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * class: class_141e18800 (slot 15, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141e18800 vtable_141e18800 [code]
 *   slot 15 of 0x141e18800 vtable_141e18800 [code]
 *   slot 13 of 0x141e18988 vtable_141e18988 [code]
 *   slot 15 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i32@rax sub_140d3c640(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r9}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d3c640 sub_140d3c640 (10 bytes)
// likely: the result (heuristic)
int32_t sub_140d3c640(uint64_t a1, uint64_t a2, uint64_t a3, void *a4)
{
    *(uint32_u *)a4 = 0;
    return 0;
}
