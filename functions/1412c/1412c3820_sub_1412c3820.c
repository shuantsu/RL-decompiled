/* sub_1412c3820 @ 0x1412c3820
 * 68 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c3827 __chkstk
 *   0x1412c3835 sub_1412f7270
 *   0x1412c3848 sub_1411e3130
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_1412c3820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7270_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c3820 sub_1412c3820 (68 bytes)
// likely: the result (heuristic)
int32_t sub_1412c3820(struct s_1411e3130_0 *a1, void *a2)
{
    __chkstk();
    if ((uint32_t)sub_1412f7270(a1, *(uint64_u *)a2) != 0) {
        if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ >= 1) {
            return 1;
        }
    }
    return 0;
}
