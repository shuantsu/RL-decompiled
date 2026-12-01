/* sub_14124df20 @ 0x14124df20
 * source (likely, from 2 reporter calls): crypto\bio\bf_prefix.c:71-72
 * 76 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124df27 __chkstk
 *   0x14124df2f sub_1405b0510
 *   0x14124df47 sub_1411e1720
 *   0x14124df5c sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ac40 "crypto\\bio\\bf_prefix.c"
 * interface:
 *   signature: i32@rax sub_14124df20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

// 0x14124df20 sub_14124df20 (76 bytes)
// likely: the result (heuristic)
int32_t sub_14124df20(struct s_1405b0510_0 *a1)
{
    __chkstk();
    sub_1405b0510(a1);
    sub_1411e1720();
    sub_1411e1720();
    return 1;
}
