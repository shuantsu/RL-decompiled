/* sub_1412e5310 @ 0x1412e5310
 * 68 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e531b __chkstk
 *   0x1412e5329 sub_14127fdc0
 * tail calls:
 *   sub_1412800e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e5310(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, rbp, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, rbp, r12, r13, xmm0, xmm6, xmm7, xmm8, xmm9, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127fdc0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412e5310 sub_1412e5310 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1412e5310(uint64_t a1, struct s_14127fdc0_1 *a2)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_14127fdc0(__noarg, a2);
    if ((uint32_t)v1 != 0) {
        return sub_1412800e0(__noarg, (void *)a2 + 92);
    }
    return v1;
}
