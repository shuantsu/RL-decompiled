/* sub_141087220 @ 0x141087220
 * 161 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108722f sub_14108b5f0
 *   0x141087240 sub_141087770
 *   0x14108724d sub_14108b760
 *   0x1410872b1 sub_14108b760
 * tail calls:
 *   ReleaseSemaphore (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518d50 g_142518d50 read|write 4
 *   0x142518d54 g_142518d54 read|write 4
 *   0x142518d58 g_142518d58 read 8
 *   0x142518d60 g_142518d60 write 4
 *   0x142518d68 g_142518d68 read 8
 * interface:
 *   signature: void sub_141087220(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087220 sub_141087220 (161 bytes)
// likely: that there is no result (heuristic)
void sub_141087220(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = sub_14108b5f0(0, a2);
    if (v1 != *(uint64_u *)&g_142518d68) {
        sub_14108b760(0, __noarg, a2);
    } else {
        sub_141087770();
        sub_14108b760(0, v1, a2);
        v2 = *(uint32_u *)&g_142518d54;
        *(uint32_u *)&g_142518d54 = v2 - 1;
        if (v2 != 1) {
            *(uint32_u *)&g_142518d50 = *(uint32_u *)&g_142518d50 - 1;
            return;
        }
        *(uint32_u *)&g_142518d60 = 0;
        v3 = *(uint32_u *)&g_142518d50 - 1;
        *(uint32_u *)&g_142518d50 = v3;
        if (v3 >= 0) {
            ReleaseSemaphore(*(uint64_u *)&g_142518d58, 1, 0) /* likely */; return;
        }
    }
    return;
}
