/* sub_1412483c0 @ 0x1412483c0
 * 123 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412483d5 __chkstk
 *   0x1412483e6 sub_1411f0e60
 *   0x1412483fc sub_141237fc0
 *   0x141248408 sub_1411f0cf0
 *   0x14124841c sub_14121eee0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412483c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121eee0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412483c0 sub_1412483c0 (123 bytes)
// likely: the result (heuristic)
int32_t sub_1412483c0(struct s_14121eee0_0 *a1, void *a2, uint32_t a3)
{
    struct s_141242ee0_0 *v1;

    __chkstk();
    v1 = (struct s_141242ee0_0 *)sub_1411f0e60();
    if (v1 != NULL) {
        if ((uint32_t)sub_141237fc0(v1, a2, a3) != 0) {
            sub_14121eee0(a1, 4, v1);
            return 1;
        }
        sub_1411f0cf0(v1);
    }
    return 0;
}
