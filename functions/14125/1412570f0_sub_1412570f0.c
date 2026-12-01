/* sub_1412570f0 @ 0x1412570f0
 * 187 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141257100 __chkstk
 *   0x141257110 sub_1411f2270
 *   0x14125715e sub_1411ec540
 *   0x141257175 sub_1411ec790
 *   0x141257180 sub_1412376b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412570f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412570f0 sub_1412570f0 (187 bytes)
// likely: the result (heuristic)
int32_t sub_1412570f0(struct s_1411ec790_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1412376b0_1 *v1;
    int32_t v2, v3, v4, v6;
    uint32_t v5;

    __chkstk();
    v1 = (struct s_1412376b0_1 *)sub_1411f2270(a2);
    if (v1 == NULL) {
        return (uint64_t)v1 - 2;
    }
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v2 = a3 + 1;
    v3 = v2 > -1 ? v2 : 0;
    v4 = (uint32_t)sub_1411ec540(a1);
    v5 = v3;
    while ((int32_t)v5 < v4) {
        if ((uint32_t)sub_1412376b0(*(uint64_u *)sub_1411ec790(a1, v5), v1) == 0) {
            return v5;
        }
        v6 = v5 + 1;
        v5 = v6;
    }
    return 0xffffffff;
}
