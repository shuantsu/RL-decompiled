/* sub_1412867d0 @ 0x1412867d0
 * 101 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412867e0 __chkstk
 *   0x1412867ee sub_1411f31e0
 *   0x14128680e sub_140278d80
 *   0x14128681b sub_14000c760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412867d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14000c76d_0; /* likely: accessed elsewhere (types.h) */

// 0x1412867d0 sub_1412867d0 (101 bytes)
// likely: the result (heuristic)
int32_t sub_1412867d0(struct s_140278d80_0 *a1, uint64_t a2)
{
    int32_t v1;

    __chkstk();
    v1 = (uint32_t)sub_1411f31e0(a1);
    if (v1 > 0) {
        sub_14000c760(sub_140278d80(a1), (uint32_t)v1, a2);
        return 1;
    }
    return 0;
}
