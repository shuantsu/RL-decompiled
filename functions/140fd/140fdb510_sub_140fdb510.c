/* sub_140fdb510 @ 0x140fdb510
 * 54 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdb524 CoInitializeEx (import)
 *   0x140fdb535 sub_140fd3940
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518620 g_142518620 write 8
 *   0x142518630 g_142518630 read|write 1
 * interface:
 *   signature: void sub_140fdb510()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fdb510 sub_140fdb510 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140fdb510(void)
{
    if (*(uint8_t *)&g_142518630 == 0) {
        *(uint8_t *)&g_142518630 = (uint8_t)((uint32_t)CoInitializeEx(0, 2) /* likely */ >> 31) ^ 1;
    }
    *(uint64_u *)&g_142518620 = sub_140fd3940();
    return;
}
