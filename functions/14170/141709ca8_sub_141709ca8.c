/* sub_141709ca8 @ 0x141709ca8
 * library candidates (likely; the code of each): __scrt_uninitialize_crt
 * 41 bytes, 4 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709cbd sub_140273090
 *   0x141709cc4 sub_140273090
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536b18 g_142536b18 read 1
 * interface:
 *   signature: i8@rax sub_141709ca8(i64 a0@rcx (unused), i8 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709ca8 sub_141709ca8 (41 bytes)
// likely: the result (heuristic)
int8_t sub_141709ca8(uint64_t a1, uint8_t a2)
{
    if (*(uint8_t *)&g_142536b18 == 0 || a2 == 0) {
        sub_140273090();
        sub_140273090();
    }
    return 1;
}
