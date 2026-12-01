/* sub_14134be90 @ 0x14134be90
 * 62 bytes, 7 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14134be90(i32 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14134be90 sub_14134be90 (62 bytes)
// likely: the result (heuristic)
uint64_t sub_14134be90(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)(a1 + 7) >> 3;
    if (a2 == 0) {
        if (a3 == 0) {
            return (uint32_t)(((uint32_t)(a1 + 15) >> 4) * 5 + ((uint64_t)v1 << 1)) + 4;
        }
        return v1 + 4;
    }
    if (a3 == 0) {
        return ((uint64_t)v1 << 1) + 64;
    }
    return v1 + ((uint64_t)(v1 + 22) << 1);
}
