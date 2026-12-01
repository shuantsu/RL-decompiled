/* sub_1411ed3d0 @ 0x1411ed3d0
 * 32 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed3d5 __chkstk
 * tail calls:
 *   sub_1411ed900
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1411ed3d0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ed900_3; /* likely: accessed elsewhere (types.h) */

// 0x1411ed3d0 sub_1411ed3d0 (32 bytes)
// likely: the result (heuristic)
int32_t sub_1411ed3d0(uint32_t a1, void *a2, struct s_1411ed900_3 *a3)
{
    __chkstk();
    return sub_1411ed900(0, a1, a2, a3);
}
