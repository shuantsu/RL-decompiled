/* sub_141195da0 @ 0x141195da0
 * 98 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x141f4cc20 g_141f4cc20 read|addr|indexed 4
 * interface:
 *   signature: void sub_141195da0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141195da0 sub_141195da0 (98 bytes)
// likely: that there is no result (heuristic)
void sub_141195da0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    int64_t v2;
    int32_t v3;

    v1 = 0x40000000 / (uint64_t)a2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_141f4cc20 + ((uint64_t)(v1 * *(uint32_u *)(a1 + (v2 << 2))) >> 17 << 2));
        *(uint16_u *)(a3 + (v2 << 1)) = v3 >> 5 > 2816 ? 2816 : (uint16_t)((uint32_t)v3 >> 5);
        v2 = v2 + 1;
    } while (v2 < 256);
    return;
}
