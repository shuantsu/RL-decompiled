/* sub_1415f4340 @ 0x1415f4340
 * 33 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f4357 sub_14140a7f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1415f4340(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1415f4340 sub_1415f4340 (33 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4340(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    *(uint32_u *)shadow_2 = a3;
    *(uint8_t *)&shadow_2[3] = 255;
    sub_14140a7f0(a1 + 64, shadow_2);
    return;
}
