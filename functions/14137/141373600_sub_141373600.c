/* sub_141373600 @ 0x141373600
 * 131 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141373626 EnterCriticalSection (import)
 *   0x141373640 (indirect)
 *   0x141373656 (indirect)
 *   0x14137366e LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read|write 8
 *   0x142530528 g_142530528 read 8
 * interface:
 *   signature: i8@rax sub_141373600()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141373600 sub_141373600 (131 bytes)
// likely: the result (heuristic)
int8_t sub_141373600(void)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;
    uint8_t v6;

    v1 = *(uint64_u *)&g_142530528;
    if (v1 == 0) {
        return 1;
    }
    v2 = v1 + 2184;
    EnterCriticalSection(v2) /* likely */;
    v3 = *(ptr_u *)&g_14251f348;
    if (v3 != NULL) {
        v4 = VCALL(v3, 32)(v3) /* likely */;
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 29)(v5) /* likely */;
        *(uint64_u *)&g_14251f348 = 0;
        v6 = (uint8_t)v4 == 0;
    } else {
        v6 = 1;
    }
    LeaveCriticalSection(v2) /* likely */;
    return v6;
}
