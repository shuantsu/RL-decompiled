/* sub_141397580 @ 0x141397580
 * 115 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139758d EnterCriticalSection (import)
 *   0x141397593 timeGetTime (import)
 *   0x1413975af (indirect)
 *   0x1413975e0 LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425204c0 g_1425204c0 arg
 *   0x1425204e8 g_1425204e8 read|write 4
 *   0x1425204ec g_1425204ec read|write 4
 *   0x1425204f0 g_1425204f0 read 8
 * interface:
 *   signature: i64@rax sub_141397580()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141397580 sub_141397580 (115 bytes)
// likely: the result (heuristic)
uint64_t sub_141397580(void)
{
    uint64_t v1, v3, v4;
    void *v2;

    EnterCriticalSection(&g_1425204c0) /* likely */;
    v1 = timeGetTime() /* likely */;
    v2 = *(ptr_u *)&g_1425204f0;
    v3 = (uint32_t)v1;
    if (v2 != NULL) {
        v3 = (uint32_t)VCALL(v2, 1)(v2, v3) /* likely */;
    }
    if (*(uint32_u *)&g_1425204e8 > (uint32_t)v3) {
        *(uint32_u *)&g_1425204ec = *(uint32_u *)&g_1425204ec + 1;
    }
    *(uint32_u *)&g_1425204e8 = v3;
    v4 = ((uint64_t)*(uint32_u *)&g_1425204ec << 32) | (uint32_t)v3;
    LeaveCriticalSection(&g_1425204c0) /* likely */;
    return v4 * 1000;
}
