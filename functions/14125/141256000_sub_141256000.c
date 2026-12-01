/* sub_141256000 @ 0x141256000
 * 125 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141256015 __chkstk
 *   0x141256033 sub_1411ec540
 *   0x141256045 sub_1411ec790
 *   0x141256050 sub_1412376b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141256000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141256000 sub_141256000 (125 bytes)
// likely: the result (heuristic)
int32_t sub_141256000(struct s_1411ec790_0 *a1, struct s_1412376b0_1 *a2, uint64_t a3)
{
    int32_t v1, v2, v3, v5;
    uint32_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = a3 + 1;
    v2 = v1 > -1 ? v1 : 0;
    v3 = (uint32_t)sub_1411ec540(a1);
    if (v2 >= v3) {
        return 0xffffffff;
    }
    v4 = v2;
    for (;;) {
        if ((uint32_t)sub_1412376b0(*(uint64_u *)sub_1411ec790(a1, v4), a2) == 0) break;
        v5 = v4 + 1;
        if (v5 >= v3) {
            return 0xffffffff;
        }
        v4 = v5;
    }
    return v4;
}
