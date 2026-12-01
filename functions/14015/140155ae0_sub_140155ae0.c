/* sub_140155ae0 @ 0x140155ae0
 * 105 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155b50, unwind sub_140155b90
 * calls:
 *   0x140155b00 sub_1400857c0
 *   0x140155b14 sub_1401557b0
 *   0x140155b1f class_142007660::vf9
 *   0x140155b3a CryptReleaseContext (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142007660 g_142007660 addr|stored
 * interface:
 *   signature: void sub_140155ae0(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140155ae0 sub_140155ae0 (105 bytes)
// likely: that there is no result; parameter a1, a2, a3 (heuristic)
void sub_140155ae0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    sub_1400857c0(&local_30, 1);
    local_30 = (uint64_t)&g_142007660;
    sub_1401557b0(&local_28);
    class_142007660__vf9((struct class_142007660 *)__noarg, a2, a3) /* likely */;
    local_30 = (uint64_t)&g_142007660;
    v1 = local_28;
    if (v1 != 0) {
        CryptReleaseContext(v1, 0) /* likely */;
    }
    return;
}
