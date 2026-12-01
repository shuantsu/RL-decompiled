/* sub_140dc56b0 @ 0x140dc56b0
 * 152 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc56c1 GetLastError (import)
 *   0x140dc56f3 FormatMessageA (import)
 *   0x140dc5715 sub_140396550
 *   0x140dc571f LocalFree (import)
 *   0x140dc5739 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e40550 u"Window Error: %s"
 *   0x141e40578 u"Unknown Windows Error: %lu"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: void sub_140dc56b0(i32 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140dc56b0 sub_140dc56b0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140dc56b0(uint32_t a1)
{
    uint64_t v1, v2;
    struct s_140396550_0 *v3;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1 == 0) {
        v1 = (uint32_t)GetLastError() /* likely */;
        shadow_1 = 0;
        v2 = FormatMessageA(4864, 0, v1, 1024, &shadow_1, 0, 0) /* likely */;
        v3 = *(ptr_u *)&g_1422b1420;
        if ((uint32_t)v2 != 0) {
            sub_140396550(v3, 789, u"Window Error: %s", shadow_1) /* likely */;
            LocalFree(shadow_1) /* likely */;
            return;
        }
        sub_140396550(v3, 789, u"Unknown Windows Error: %lu", v1) /* likely */;
    }
    return;
}
