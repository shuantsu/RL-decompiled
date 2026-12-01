/* sub_1412e5600 @ 0x1412e5600
 * 114 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e5607 __chkstk
 *   0x1412e5621 sub_14028edf0
 *   0x1412e562f sub_1412e8210
 *   0x1412e563c sub_1412e80b0
 *   0x1412e5652 __security_check_cookie
 *   0x1412e5667 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e5600(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e7ea0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412e5600 sub_1412e5600 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1412e5600(struct s_1412e7ea0_0 *a1)
{
    uint8_t local_58[64];

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        sub_1412e8210(local_58);
        if ((uint32_t)sub_1412e80b0(a1, local_58) != 0) {
            return 1;
        }
    }
    return 0;
}
