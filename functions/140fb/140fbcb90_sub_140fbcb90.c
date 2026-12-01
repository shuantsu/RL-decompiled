/* sub_140fbcb90 @ 0x140fbcb90
 * 182 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbcbb4 EnterCriticalSection (import)
 *   0x140fbcbfe (indirect)
 *   0x140fbcc2d (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517cb8 g_142517cb8 read 8
 *   0x142517cc0 g_142517cc0 read 8
 *   0x1425183c8 g_1425183c8 read|write 1
 *   0x1425183d0 g_1425183d0 read 8
 *   0x1425183d8 g_1425183d8 read 4
 *   0x1425183f0 g_1425183f0 arg
 * interface:
 *   signature: void sub_140fbcb90()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fbcb90 sub_140fbcb90 (182 bytes)
void sub_140fbcb90(void)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint32_t local_10;

    if (*(uint8_t *)&g_1425183c8 != 0) {
        return;
    }
    *(uint8_t *)&g_1425183c8 = 1;
    EnterCriticalSection(&g_1425183f0) /* likely */;
    if (*(uint32_u *)&g_1425183d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1425183d0 + (v1 << 3));
            local_10 = (local_10 & 0xffffff71) | 0x71;
            VCALL(v2, 23)(v2, 0.0, local_18, 1, v2) /* likely */;
            v3 = (uint32_t)v1 + 1;
            v1 = v3;
        } while (v3 < *(uint32_u *)&g_1425183d8);
    }
    v4 = *(uint64_u *)&g_142517cb8;
    if (v4 != 0) {
        ((fn_t)v4)(*(uint8_t *)&g_1425183c8, *(uint64_u *)&g_142517cc0) /* likely */;
    }
    LeaveCriticalSection(&g_1425183f0) /* likely */; return;
}
