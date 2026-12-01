/* sub_1412496e0 @ 0x1412496e0
 * 84 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412496eb __chkstk
 *   0x141249705 sub_14124a7a0
 *   0x141249713 sub_14124a910
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412496e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14071e180_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_14124a7a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412496e0 sub_1412496e0 (84 bytes)
// likely: the result (heuristic)
int32_t sub_1412496e0(struct s_14124a7a0_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint32_t v2;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)sub_14124a7a0(a1, 1, a2);
    if (v1 >= 0) {
        if (v1 != 0) {
            v2 = 1;
        } else {
            v2 = (uint32_t)sub_14124a910(a1);
        }
        return v2;
    }
    return 0;
}
