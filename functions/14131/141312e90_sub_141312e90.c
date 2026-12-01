/* sub_141312e90 @ 0x141312e90
 * 62 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141312e95 __chkstk
 *   0x141312ea7 sub_141215d50
 * tail calls:
 *   sub_141216180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f812d0 "size"
 * interface:
 *   signature: i32@rax sub_141312e90(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412162d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141312e90 sub_141312e90 (62 bytes)
// likely: the result (heuristic)
int32_t sub_141312e90(uint64_t a1, void *a2)
{
    struct s_1412162d0_0 *v1;

    __chkstk();
    v1 = (struct s_1412162d0_0 *)sub_141215d50(a2, "size");
    if (v1 != NULL) {
        return sub_141216180(v1, 0xffffffffffffffff);
    }
    return 0xfffffffe;
}
