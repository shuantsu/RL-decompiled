/* sub_1411ab240 @ 0x1411ab240
 * 130 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ab250 __chkstk
 *   0x1411ab25e sub_1405eced0
 *   0x1411ab26b sub_1411ec540
 *   0x1411ab279 sub_1411ec790
 *   0x1411ab284 sub_1411ffb00
 *   0x1411ab292 sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411ab240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ffb00_1; /* likely: accessed elsewhere (types.h) */

// 0x1411ab240 sub_1411ab240 (130 bytes)
// likely: the result (heuristic)
int32_t sub_1411ab240(struct s_1411ec790_0 *a1, struct s_1405eced0_0 *a2)
{
    struct s_1411ffb00_0 *v1;
    uint32_t v2;
    int32_t v3;

    __chkstk();
    v1 = (struct s_1411ffb00_0 *)sub_1405eced0(a2);
    if ((int32_t)sub_1411ec540(a1) >= 1) {
        v2 = 0;
        for (;;) {
            if ((uint32_t)sub_1411ffb00(v1, sub_1411ec790(a1, v2)) == 0) break;
            v3 = v2 + 1;
            if (v3 >= (int32_t)sub_1411ec540(a1)) {
                return 0;
            }
            v2 = v3;
        }
        return 1;
    }
    return 0;
}
