/* sub_1411fea40 @ 0x1411fea40
 * 138 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fea55 __chkstk
 *   0x1411fea6e sub_1411fe780
 *   0x1411fea79 sub_1411e4f00
 *   0x1411feaa3 sub_1411e44f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fea40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4f00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e4f00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e44f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fea40 sub_1411fea40 (138 bytes)
// likely: the result (heuristic)
int32_t sub_1411fea40(struct s_1411e4f00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1411e44f0_0 *v1;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    __chkstk();
    if (a2 != 0) {
        v1 = (struct s_1411e44f0_0 *)sub_1411e4f00(a1, sub_1411fe780());
        if (v1 != NULL) {
            local_18 = a4;
            local_20 = a3;
            local_28 = 0;
            if ((uint32_t)sub_1411e44f0(v1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
