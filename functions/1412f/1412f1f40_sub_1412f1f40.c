/* sub_1412f1f40 @ 0x1412f1f40
 * 82 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f1f47 __chkstk
 *   0x1412f1f55 sub_14119d490
 *   0x1412f1f65 sub_14028ee20
 *   0x1412f1f74 fputs (import)
 *   0x1412f1f81 fflush (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251bb90 g_14251bb90 read 8
 * interface:
 *   signature: i32@rax sub_1412f1f40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f1f40 sub_1412f1f40 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1412f1f40(uint64_t a1, struct s_14028ee20_0 *a2)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_14119d490(a2) - 4 <= 1) {
        v1 = sub_14028ee20(a2);
        fputs(v1, *(uint64_u *)&g_14251bb90) /* likely */;
        fflush(*(uint64_u *)&g_14251bb90) /* likely */;
    }
    return 1;
}
