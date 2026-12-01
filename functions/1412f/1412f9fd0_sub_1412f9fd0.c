/* sub_1412f9fd0 @ 0x1412f9fd0
 * 86 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412f9fdb __chkstk
 *   0x1412f9fe6 sub_1411f8690
 *   0x1412fa006 sub_1411e3400
 *   0x1412fa011 sub_141176570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412f9fd0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x1412f9fd0 sub_1412f9fd0 (86 bytes)
// likely: the result (heuristic)
uint64_t sub_1412f9fd0(struct s_141176570_0 *a1)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_1411f8690();
    if (v1 != 0) {
        sub_1411e3400(a1, 1);
        sub_141176570(a1, v1);
        return 1;
    }
    return v1;
}
