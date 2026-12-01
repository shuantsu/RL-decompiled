/* sub_1412fa030 @ 0x1412fa030
 * 75 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fa037 __chkstk
 *   0x1412fa04f sub_1405b0510
 *   0x1412fa057 sub_1411f85e0
 *   0x1412fa061 sub_141176570
 *   0x1412fa06b sub_1411e3400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412fa030(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fa030 sub_1412fa030 (75 bytes)
// likely: the result (heuristic)
int32_t sub_1412fa030(struct s_1405b0510_0 *a1)
{
    __chkstk();
    if (a1 != NULL) {
        sub_1411f85e0(sub_1405b0510(a1));
        sub_141176570(a1, 0);
        sub_1411e3400(a1, 0);
        return 1;
    }
    return 0;
}
