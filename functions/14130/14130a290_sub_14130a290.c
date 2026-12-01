/* sub_14130a290 @ 0x14130a290
 * 57 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a295 __chkstk
 *   0x14130a2a4 sub_141215d50
 * tail calls:
 *   sub_141216180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i32@rax sub_14130a290(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a290 sub_14130a290 (57 bytes)
// likely: the result (heuristic)
int32_t sub_14130a290(void *a1)
{
    struct s_1412162d0_0 *v1;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a1, "size");
    if (v1 == NULL) {
        return 1;
    }
    return sub_141216180(v1, 16);
}
