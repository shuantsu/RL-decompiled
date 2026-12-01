/* sub_1412462b0 @ 0x1412462b0
 * 147 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412462cb __chkstk
 *   0x1412462e4 sub_1411ec540
 *   0x141246305 sub_1411ec790
 *   0x141246310 sub_1412376b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412462b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412376b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412376b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412462b0 sub_1412462b0 (147 bytes)
// likely: the result (heuristic)
int32_t sub_1412462b0(void *a1, struct s_1412376b0_1 *a2, int32_t a3)
{
    struct s_1411ec790_0 *v1;
    int32_t v2, v3, v5;
    uint32_t v4;

    __chkstk();
    if (a1 == NULL) {
        return 0xffffffff;
    }
    v1 = *(ptr_u *)a1;
    v2 = (uint32_t)sub_1411ec540(v1);
    v3 = (a3 > -1 ? a3 : -1) + 1;
    if (v3 >= v2) {
        return 0xffffffff;
    }
    v4 = v3;
    for (;;) {
        if ((uint32_t)sub_1412376b0(*(uint64_u *)sub_1411ec790(v1, v4), a2) == 0) break;
        v5 = v4 + 1;
        if (v5 >= v2) {
            return 0xffffffff;
        }
        v4 = v5;
    }
    return v4;
}
