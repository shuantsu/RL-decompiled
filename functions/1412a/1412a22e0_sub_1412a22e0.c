/* sub_1412a22e0 @ 0x1412a22e0
 * 242 bytes, 16 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a22ff __chkstk
 *   0x1412a2316 sub_1411ec540
 *   0x1412a233c sub_1411ec790
 *   0x1412a234b sub_14121b1b0
 *   0x1412a239c sub_141215d50
 *   0x1412a23ae sub_1411ec790
 *   0x1412a23b9 sub_141215dd0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a22e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121b0d0_0 (likely: the first parameter of 17 functions, structs.tsv)
 */
struct s_14121ba30_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141215dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a22e0 sub_1412a22e0 (242 bytes)
// likely: the result (heuristic)
int32_t sub_1412a22e0(struct s_14121ba30_0 *a1, void *a2, void *a3, struct s_1411ec790_0 *a4)
{
    int32_t v1;
    int64_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v8;
    struct s_141215dd0_0 *v5;
    struct s_141214390_0 *v9;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a4);
    if (a1 == NULL) {
        if (v1 < 1) {
            return 1;
        }
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a3 + (v2 << 3));
            if (v4 == NULL) {
                return 1;
            }
            v5 = (struct s_141215dd0_0 *)sub_141215d50(a2, v4);
            if (v5 != NULL) {
                if ((uint32_t)sub_141215dd0(v5, sub_1411ec790(a4, v3)) == 0) {
                    return 0;
                }
            }
            v2 = v2 + 1;
            v3 = v3 + 1;
        } while (v2 < v1);
    } else {
        if (v1 < 1) {
            return 1;
        }
        v6 = 0;
        v7 = 0;
        do {
            v8 = a3 + (v6 << 3);
            if (*(uint64_u *)v8 == 0) break;
            v9 = (struct s_141214390_0 *)sub_1411ec790(a4, v7);
            if ((uint32_t)sub_14121b1b0(a1, *(uint64_u *)v8, v9) == 0) {
                return 0;
            }
            v6 = v6 + 1;
            v7 = v7 + 1;
        } while (v6 < v1);
    }
    return 1;
}
