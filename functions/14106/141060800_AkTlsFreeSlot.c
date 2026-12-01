/* AkTlsFreeSlot @ 0x141060800
 * 33 bytes, 3 blocks, 11 instructions; found by Export (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423903b0 g_1423903b0 read|write|addr|indexed 4
 * interface:
 *   signature: i32@rax AkTlsFreeSlot(i32 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141060800 AkTlsFreeSlot (33 bytes)
// likely: the result (heuristic)
int32_t AkTlsFreeSlot(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    bool v5;

    v1 = ((uint64_t)(a1 & 0x7f) << 2) + (uint64_t)g_1423903b0;
    v2 = *(uint32_u *)v1;
    if (v2 != a1) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)v1;
        v5 = v2 == v4;
        *(uint32_u *)v1 = v5 ? v2 & 0x7fffffff : v4;
        v3 = v5 ? (uint64_t)v2 : (uint64_t)v4;
    }
    return v3;
}
