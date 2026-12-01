/* sub_1416d1d70 @ 0x1416d1d70
 * 30 bytes, 4 blocks, 9 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416d1d70(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1416d1d70 sub_1416d1d70 (30 bytes)
// likely: the result (heuristic)
int32_t sub_1416d1d70(uint64_t a1)
{
    if ((uint32_t)a1 > 32 || !(((uint64_t)0x100002600 >> (a1 & 0x3f)) & 1)) {
        return 0;
    }
    return 1;
}
