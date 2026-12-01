/* sub_1410806a0 @ 0x1410806a0
 * 60 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1410806a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410806a0 sub_1410806a0 (60 bytes)
// likely: the result (heuristic)
int32_t sub_1410806a0(uint64_t a1, void *a2, void *a3)
{
    uint8_t local_18[16];

    *(uint8_t *)a2 = 0;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xff;
    *(uint128_u *)local_18 = 0;
    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[4] = 0;
    *(uint16_u *)&local_18[12] = 0;
    *(uint128_u *)a3 = *(uint128_u *)local_18;
    return 2;
}
