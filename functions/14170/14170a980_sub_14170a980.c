/* sub_14170a980 @ 0x14170a980
 * library candidates (likely; the code of each): _RTC_Initialize, _RTC_Terminate
 * 60 bytes, 6 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170a9a2 sub_1419b6040
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420ac5c8 g_1420ac5c8 addr
 * interface:
 *   signature: void sub_14170a980()  [parameters at least these (code the analysis does not follow may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14170a980 sub_14170a980 (60 bytes)
// likely: that there is no result (heuristic)
void sub_14170a980(void)
{
    void *v1;
    uint64_t v2;

    for (v1 = (uint64_t)&g_1420ac5c8; (uint64_t)v1 < (uint64_t)&g_1420ac5c8; v1 = (uint64_t)v1 + 8) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            ((fn_t)v2)() /* likely */;
        }
    }
    return;
}
