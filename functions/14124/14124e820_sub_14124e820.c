/* sub_14124e820 @ 0x14124e820
 * 147 bytes, 6 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124e83b __chkstk
 *   0x14124e852 sub_141217e00
 *   0x14124e86b sub_141217d40
 *   0x14124e87d sub_14124e0c0
 *   0x14124e891 sub_141217b70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14124e820(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124e0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141217a70_0; /* likely: accessed elsewhere (types.h) */

// 0x14124e820 sub_14124e820 (147 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_14124e820(struct s_14124e0c0_0 *a1, struct s_141217a70_0 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1;

    __chkstk();
    v1 = sub_141217e00(a2);
    if (v1 != 0) {
        if ((uint32_t)sub_141217d40(a2, v1, a3, a4) /* likely */ != 0) {
            if ((uint32_t)sub_14124e0c0(a1, a2, v1) != 0) {
                return v1;
            }
        }
    }
    sub_141217b70(a2, v1) /* likely */;
    return 0;
}
