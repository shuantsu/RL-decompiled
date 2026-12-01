/* sub_1411bd2a0 @ 0x1411bd2a0
 * 80 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd2ab __chkstk
 *   0x1411bd2b5 sub_1412288f0
 *   0x1411bd2c7 sub_141228880
 *   0x1411bd2d2 ENGINE_finish
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411bd2a0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd2a0 sub_1411bd2a0 (80 bytes)
// likely: the result (heuristic)
uint64_t sub_1411bd2a0(uint32_t a1)
{
    struct s_141228880_0 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141228880_0 *)sub_1412288f0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_141228880(v1, a1) /* likely */;
    ENGINE_finish(v1);
    return v2;
}
