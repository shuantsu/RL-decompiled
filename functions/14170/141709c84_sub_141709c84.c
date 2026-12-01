/* sub_141709c84 @ 0x141709c84
 * library candidates (likely; the code of each): __scrt_release_startup_lock
 * 36 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141709c8c sub_14170a5dc
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142536b10 g_142536b10 write 8
 * interface:
 *   signature: void sub_141709c84(i8 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141709c84 sub_141709c84 (36 bytes)
// likely: that there is no result (heuristic)
void sub_141709c84(uint8_t a1)
{
    if ((uint32_t)sub_14170a5dc() != 0 && a1 == 0) {
        *(uint64_u *)&g_142536b10 = 0;
    }
    return;
}
