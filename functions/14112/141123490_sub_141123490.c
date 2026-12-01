/* sub_141123490 @ 0x141123490
 * 41 bytes, 5 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141123490(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141123490 sub_141123490 (41 bytes)
// likely: the result (heuristic)
int32_t sub_141123490(uint64_t a1)
{
    uint32_t v1;
    bool v2;

    if ((uint32_t)a1 <= 1) {
        return 1;
    }
    v1 = a1 - 1;
    v2 = v1 == 0;
    if (v2) {
        return 1;
    }
    return (uint32_t)1 << ((uint8_t)((uint32_t)(v2 ? a1 : (uint64_t)(31 - clz32(v1))) + 1) & 0x1f);
}
