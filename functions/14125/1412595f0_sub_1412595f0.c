/* sub_1412595f0 @ 0x1412595f0
 * 91 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412595fb __chkstk
 *   0x14125960b sub_141203e80
 *   0x14125962e sub_141258ee0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412595f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141258ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412595f0 sub_1412595f0 (91 bytes)
// likely: the result (heuristic)
uint64_t sub_1412595f0(uint64_t a1, int32_t a2)
{
    struct s_141258ee0_0 *v1;

    __chkstk();
    v1 = (struct s_141258ee0_0 *)sub_141203e80(0);
    if (v1 == NULL || a2 < 1) {
        return 0;
    }
    return sub_141258ee0(v1, 0, 0, 0, a1, (int64_t)a2) /* likely */;
}
