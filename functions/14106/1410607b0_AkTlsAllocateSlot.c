/* AkTlsAllocateSlot @ 0x1410607b0
 * 71 bytes, 6 blocks, 20 instructions; found by Export (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423903b0 g_1423903b0 read|write|addr|indexed 4
 * interface:
 *   signature: i32@rax AkTlsAllocateSlot(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410607b0 AkTlsAllocateSlot (71 bytes)
// likely: the result (heuristic)
int32_t AkTlsAllocateSlot(void *a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint32_t v4, v5, v7;
    bool v6;

    v1 = 0;
    do {
        v2 = (v1 << 2) + (uint64_t)g_1423903b0;
        v3 = *(uint32_u *)v2;
        v4 = (v3 + 128) | (uint32_t)v1 | 0x80000000;
        if (v3 < 0) goto continue_1410607e4;
        v5 = *(uint32_u *)v2;
        v6 = (uint32_t)v3 == v5;
        *(uint32_u *)v2 = v6 ? v4 : v5;
        if (v6) {
            *(uint32_u *)a1 = v4;
            return 0;
        }
    continue_1410607e4:
        v7 = (uint32_t)v1 + 1;
        v1 = v7;
    } while (v7 < 4);
    return 0xffffffff;
}
