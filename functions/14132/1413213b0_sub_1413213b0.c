/* sub_1413213b0 @ 0x1413213b0
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413213b7 __chkstk
 *   0x1413213c2 sub_14122f1d0
 *   0x1413213d4 sub_14121e620
 *   0x1413213ef sub_14121e690
 *   0x1413213fa sub_14121e670
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7f2d8 "HKDF"
 * interface:
 *   signature: i64@rax sub_1413213b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14121e690_0; /* likely: accessed elsewhere (types.h) */

// 0x1413213b0 sub_1413213b0 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_1413213b0(uint64_t a1, struct s_14122f1d0_0 *a2)
{
    struct s_14121e690_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14121e690_0 *)sub_14121e620(sub_14122f1d0(a2), "HKDF", 0);
    if (v1 != NULL) {
        v2 = sub_14121e690(v1);
        sub_14121e670(v1);
        return v2;
    }
    return (uint64_t)v1;
}
