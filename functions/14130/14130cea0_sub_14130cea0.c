/* sub_14130cea0 @ 0x14130cea0
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130cea5 __chkstk
 *   0x14130ceb7 sub_141215d50
 * tail calls:
 *   sub_141216180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i32@rax sub_14130cea0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130cea0 sub_14130cea0 (62 bytes)
// likely: the result (heuristic)
int32_t sub_14130cea0(uint64_t a1, void *a2)
{
    struct s_1412162d0_0 *v1;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    return sub_141216180(v1, 0xffffffffffffffff);
}
