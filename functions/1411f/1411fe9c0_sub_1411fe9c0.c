/* sub_1411fe9c0 @ 0x1411fe9c0
 * 114 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fe9cb __chkstk
 *   0x1411fe9de sub_1411fd6e0
 *   0x1411fe9e9 sub_1411e4f00
 *   0x1411fea0c sub_1411e4480
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fe9c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e4f00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1411e4f00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e4480_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fe9c0 sub_1411fe9c0 (114 bytes)
// likely: the result (heuristic)
int32_t sub_1411fe9c0(struct s_1411e4f00_0 *a1, uint64_t a2)
{
    struct s_1411e4480_0 *v1;

    __chkstk();
    if (a2 != 0) {
        v1 = (struct s_1411e4480_0 *)sub_1411e4f00(a1, sub_1411fd6e0());
        if (v1 != NULL) {
            if ((uint32_t)sub_1411e4480(v1, 2, a2, 1, 0) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
