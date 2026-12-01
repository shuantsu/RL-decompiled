/* sub_14123d190 @ 0x14123d190
 * 158 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d1a5 __chkstk
 *   0x14123d1bb sub_1411ec540
 *   0x14123d1d2 sub_1411e3130
 *   0x14123d1ec sub_1412082d0
 *   0x14123d1f6 sub_1411ec790
 *   0x14123d201 sub_141297070
 *   0x14123d20b sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88798 "%*s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14123d190(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141297070_1; /* likely: accessed elsewhere (types.h) */

// 0x14123d190 sub_14123d190 (158 bytes)
// likely: the result (heuristic)
int32_t sub_14123d190(struct s_1411e3130_0 *a1, struct s_1411ec790_0 *a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2;

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v1 = 0;
        for (;;) {
            if ((int32_t)v1 >= 1) {
                sub_1411e3130(a1, &g_141f4a3d8) /* likely */;
            }
            sub_1412082d0(a1, "%*s", a3 + 2, &g_141d8c2b8) /* likely */;
            sub_141297070(a1, sub_1411ec790(a2, v1));
            v2 = v1 + 1;
            if (v2 < (int32_t)sub_1411ec540(a2)) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    return 1;
}
