/* sub_1412e5850 @ 0x1412e5850
 * 75 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e5857 __chkstk
 *   0x1412e5876 sub_1412e8210
 *   0x1412e5883 sub_1412e80b0
 *   0x1412e5890 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412e5850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e7ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412e5850 sub_1412e5850 (75 bytes)
// likely: that there is no result (heuristic)
void sub_1412e5850(struct s_1412e7ea0_0 *a1)
{
    uint8_t local_58[64];

    __chkstk();
    sub_1412e8210(local_58);
    sub_1412e80b0(a1, local_58);
    return;
}
