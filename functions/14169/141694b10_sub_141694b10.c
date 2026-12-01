/* sub_141694b10 @ 0x141694b10
 * 23 bytes, 1 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141694b10(i64 a0@rcx (unused), i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {r8, r9}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141694b10 sub_141694b10 (23 bytes)
// likely: the result (heuristic)
int32_t sub_141694b10(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    return (int32_t)(a3 * 510 + 255 + (uint32_t)a4) / (int32_t)(a4 << 1);
}
