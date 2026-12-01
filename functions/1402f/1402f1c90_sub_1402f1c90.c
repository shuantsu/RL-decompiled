/* sub_1402f1c90 @ 0x1402f1c90
 * 123 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f1cc4 atexit
 *   0x1402f1cef memcmp (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d22e0 g_1423d22e0 addr|indexed
 *   0x1423db598 g_1423db598 write|arg 16
 *   0x1423db5a8 g_1423db5a8 write 16
 *   0x1423db5b8 g_1423db5b8 read|write 4
 * interface:
 *   signature: i32@rax sub_1402f1c90(i32 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402f1c90 sub_1402f1c90 (123 bytes)
// likely: the result (heuristic)
int32_t sub_1402f1c90(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1423db5b8;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1423db5b8 = v1 | 1;
        *(uint128_u *)&g_1423db598 = 0;
        *(uint128_u *)&g_1423db5a8 = 0;
        atexit(sub_141a02520);
    }
    if (a1 <= 1160) {
        if ((uint32_t)memcmp(g_1423d22e0 + ((int64_t)(int32_t)a1 << 5), &g_1423db598, 32) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
