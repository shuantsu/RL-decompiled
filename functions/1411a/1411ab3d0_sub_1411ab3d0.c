/* sub_1411ab3d0 @ 0x1411ab3d0
 * 97 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab3d5 __chkstk
 *   0x1411ab3f8 sub_1411faec0
 *   0x1411ab406 sub_1411f2a60
 *   0x1411ab413 __security_check_cookie
 *   0x1411ab427 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411ab3d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rsi, r10, r11, r14, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ab3d0 sub_1411ab3d0 (97 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab3d0(struct s_1411fb200_0 *a1)
{
    uint8_t local_48[56];

    __chkstk();
    if ((int32_t)sub_1411faec0(a1, local_48, 50, 0) < 1) {
        return 0;
    }
    return sub_1411f2a60(local_48);
}
