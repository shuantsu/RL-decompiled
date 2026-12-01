/* sub_140c11120 @ 0x140c11120
 * 122 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de7e0
 * calls:
 *   0x140c1117e atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b570 g_14250b570 write|addr 8
 *   0x14250b578 g_14250b578 write 8
 *   0x14250b590 g_14250b590 write 8
 *   0x14250b598 g_14250b598 write 8
 *   0x14250b5a0 g_14250b5a0 write 8
 *   0x14250b5b0 g_14250b5b0 write 8
 *   0x14250b5b8 g_14250b5b8 write 4
 *   0x14250b5c0 g_14250b5c0 read|write 4
 * interface:
 *   signature: i64@rax sub_140c11120()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140c11120 sub_140c11120 (122 bytes)
// likely: the result (heuristic)
uint64_t sub_140c11120(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14250b5c0;
    if (((uint8_t)v1 & 1) != 0) {
        return (uint64_t)&g_14250b570;
    }
    *(uint32_u *)&g_14250b5c0 = v1 | 1;
    *(uint64_u *)&g_14250b570 = 0;
    *(uint64_u *)&g_14250b578 = 0;
    *(uint64_u *)&g_14250b590 = 0;
    *(uint64_u *)&g_14250b598 = 0;
    *(uint64_u *)&g_14250b5a0 = 0;
    *(uint64_u *)&g_14250b5b0 = 0;
    *(uint32_u *)&g_14250b5b8 = 0;
    atexit(sub_141a20a10);
    return (uint64_t)&g_14250b570;
}
