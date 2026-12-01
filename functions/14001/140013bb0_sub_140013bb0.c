/* sub_140013bb0 @ 0x140013bb0
 * 40 bytes, 1 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140013bb0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140013bb0 sub_140013bb0 (40 bytes)
// likely: the result (heuristic)
int32_t sub_140013bb0(void *a1, uint32_t a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2 & 0xf;
    v2 = v1 > 11;
    return ((uint32_t)*(uint16_u *)((v2 ? (uint64_t)a1 + 1 : (uint64_t)a1) + ((uint64_t)(a2 >> 4) << 1)) >> ((uint8_t)(v2 ? v1 - 8 : v1) & 0x1f)) & 0x1f;
}
