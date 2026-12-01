/* sub_1405862c0 @ 0x1405862c0
 * 119 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405862ea PostMessageW (import)
 *   0x1405862fc WaitForSingleObject (import)
 *   0x140586309 CloseHandle (import)
 *   0x140586316 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f73b8 g_1424f73b8 read|write 8
 *   0x1424f7598 g_1424f7598 read|write 8
 *   0x1424f75f8 g_1424f75f8 read|write 8
 * interface:
 *   signature: void sub_1405862c0()  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1405862c0 sub_1405862c0 (119 bytes)
// likely: that there is no result (heuristic)
void sub_1405862c0(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_1424f73b8;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1424f7598;
        if (v2 != 0) {
            PostMessageW(v2, 2, 0, 0) /* likely */;
            v1 = *(uint64_u *)&g_1424f73b8;
        }
        WaitForSingleObject(v1, 0xffffffff) /* likely */;
        CloseHandle(*(uint64_u *)&g_1424f73b8) /* likely */;
        sub_140324820(*(uint64_u *)&g_1424f75f8) /* likely */;
        *(uint64_u *)&g_1424f75f8 = 0;
        *(uint64_u *)&g_1424f73b8 = 0;
        *(uint64_u *)&g_1424f7598 = 0;
    }
    return;
}
