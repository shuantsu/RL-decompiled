/* sub_1411a6e90 @ 0x1411a6e90
 * 164 bytes, 14 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a6ea6 __chkstk
 *   0x1411a6ef2 sub_141200450
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411a6e90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141200450_1; /* likely: accessed elsewhere (types.h) */

struct s_141200450_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a6e90 sub_1411a6e90 (164 bytes)
// likely: the result (heuristic)
int32_t sub_1411a6e90(void *a1, struct s_141200450_1 *a2)
{
    void *v1, *v2;
    int64_t v3, v4;
    struct s_141200450_0 *v5;

    __chkstk();
    if (a2 == NULL) {
        return 0;
    }
    v1 = a1 + 32;
    v2 = v1;
    v3 = 0;
    do {
        if (*(uint64_u *)v2 == (uint64_t)a2 && *(uint64_u *)(v2 + 8) != 0) {
            *(ptr_u *)a1 = v2;
            return 1;
        }
        v3 = v3 + 1;
        v2 = v2 + 40;
    } while (v3 < 9);
    v4 = 0;
    do {
        if (*(uint64_u *)(v1 + 8) == 0) goto continue_b9;
        v5 = *(ptr_u *)v1;
        if (v5 == NULL) goto continue_b9;
        if ((uint32_t)sub_141200450(v5, a2) == 0) {
            *(ptr_u *)a1 = v1;
            return 1;
        }
    continue_b9:
        v4 = v4 + 1;
        v1 = v1 + 40;
    } while (v4 < 9);
    return 0;
}
