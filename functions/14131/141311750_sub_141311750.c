/* sub_141311750 @ 0x141311750
 * source (likely, from 1 reporter call): providers\implementations\kdfs\sshkdf.c
 * 95 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141311760 __chkstk
 *   0x141311782 sub_1411e1820
 * tail calls:
 *   sub_1412158d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141feb1c8 "providers\\implementations\\kdfs\\sshkdf.c"
 * interface:
 *   signature: i32@rax sub_141311750(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141216690_0; /* likely: accessed elsewhere (types.h) */

// 0x141311750 sub_141311750 (95 bytes)
// likely: the result (heuristic)
int32_t sub_141311750(void *a1, void *a2, struct s_141216690_0 *a3)
{
    __chkstk();
    sub_1411e1820(*(uint64_u *)a1, *(uint64_u *)a2, "providers\\implementations\\kdfs\\sshkdf.c", 93) /* likely */;
    *(uint64_u *)a1 = 0;
    *(uint64_u *)a2 = 0;
    return sub_1412158d0(a3, a1, 0, a2);
}
