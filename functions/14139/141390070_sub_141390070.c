/* sub_141390070 @ 0x141390070
 * 51 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141390070(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141390070 sub_141390070 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_141390070(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a2;
    v2 = v1 + 318;
    *(uint64_u *)(a1 + v2 * 48) = 0;
    v3 = a1 + v1 * 48;
    *(uint64_u *)(v3 + 0x3b98) = 0;
    *(uint32_u *)(v3 + 0x3bc4) = 0xffffffff;
    return v2 * 6;
}
