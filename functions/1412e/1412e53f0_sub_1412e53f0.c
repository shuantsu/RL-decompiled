/* sub_1412e53f0 @ 0x1412e53f0
 * 114 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e53f7 __chkstk
 *   0x1412e5411 sub_14028edf0
 *   0x1412e541f sub_1412ea090
 *   0x1412e542c sub_1412e9e30
 *   0x1412e5442 __security_check_cookie
 *   0x1412e5457 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1412e53f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e9e30_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412e9e30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412e53f0 sub_1412e53f0 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1412e53f0(struct s_1412e9e30_0 *a1)
{
    uint8_t local_38[32];

    __chkstk();
    if ((uint32_t)sub_14028edf0() != 0) {
        sub_1412ea090(local_38);
        if ((uint32_t)sub_1412e9e30(a1, local_38) != 0) {
            return 1;
        }
    }
    return 0;
}
